// 功能：功能未能确认；可见对 SHA1_Init、SHA1_Update 的调用。
// 名称：SHA1
// 地址：0x142f30
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

uchar * SHA1(uchar *d,size_t n,uchar *md)

{
  int iVar1;
  uchar *puVar2;
  SHA_CTX SStack_78;

  if (md == (uchar *)0x0) {
    md = (uchar *)0x1de268;
  }
  iVar1 = SHA1_Init(&SStack_78);
  puVar2 = (uchar *)0x0;
  if (iVar1 != 0) {
    SHA1_Update(&SStack_78,d,n);
    SHA1_Final(md,&SStack_78);
    OPENSSL_cleanse(&SStack_78,0x60);
    puVar2 = md;
  }
  return puVar2;
}
