// 功能：功能未能确认；可见对 WHIRLPOOL_Init、WHIRLPOOL_Update 的调用。
// 名称：WHIRLPOOL
// 地址：0x158bdc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

uchar * WHIRLPOOL(void *inp,size_t bytes,uchar *md)

{
  WHIRLPOOL_CTX WStack_c0;

  if (md == (uchar *)0x0) {
    md = (uchar *)0x1df560;
  }
  WHIRLPOOL_Init(&WStack_c0);
  WHIRLPOOL_Update(&WStack_c0,inp,bytes);
  WHIRLPOOL_Final(md,&WStack_c0);
  return md;
}
