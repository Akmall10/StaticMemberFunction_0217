

int main()
{
    buku bukunya;
    // bukunya.setJudul("Matematika");
    // cout << bukunya.getJudul();
    cout << bukunya.setJudul("Matematika").getJudul(); //chain function calls
    return 0;
}