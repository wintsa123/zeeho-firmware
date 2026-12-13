// 功能：通过过程链接表转发对 MD5 的调用。
// 名称：MD5
// 地址：0x169bf4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uchar * MD5(uchar *d,size_t n,uchar *md)

{
  uchar *puVar1;

  puVar1 = MD5(d,n,md);
  return puVar1;
}
