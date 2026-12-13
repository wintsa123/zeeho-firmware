// 功能：功能未能确认；可见对 RIPEMD160_Init、RIPEMD160_Update 的调用。
// 名称：RIPEMD160
// 地址：0x136710
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

uchar * RIPEMD160(uchar *d,size_t n,uchar *md)

{
  int iVar1;
  uchar *puVar2;
  RIPEMD160_CTX RStack_78;

  if (md == (uchar *)0x0) {
    md = (uchar *)0x1de250;
  }
  iVar1 = RIPEMD160_Init(&RStack_78);
  puVar2 = (uchar *)0x0;
  if (iVar1 != 0) {
    RIPEMD160_Update(&RStack_78,d,n);
    RIPEMD160_Final(md,&RStack_78);
    OPENSSL_cleanse(&RStack_78,0x60);
    puVar2 = md;
  }
  return puVar2;
}
