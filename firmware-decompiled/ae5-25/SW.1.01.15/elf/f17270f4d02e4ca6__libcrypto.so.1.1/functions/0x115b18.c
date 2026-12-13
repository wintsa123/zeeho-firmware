// 功能：功能未能确认；可见对 MD4_Init、MD4_Update 的调用。
// 名称：MD4
// 地址：0x115b18
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

uchar * MD4(uchar *d,size_t n,uchar *md)

{
  int iVar1;
  uchar *puVar2;
  MD4_CTX MStack_74;

  if (md == (uchar *)0x0) {
    md = (uchar *)0x1de120;
  }
  iVar1 = MD4_Init(&MStack_74);
  puVar2 = (uchar *)0x0;
  if (iVar1 != 0) {
    MD4_Update(&MStack_74,d,n);
    MD4_Final(md,&MStack_74);
    OPENSSL_cleanse(&MStack_74,0x5c);
    puVar2 = md;
  }
  return puVar2;
}
