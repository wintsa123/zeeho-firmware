// 功能：通过过程链接表转发对 TLSv1_method 的调用。
// 名称：TLSv1_method
// 地址：0x16b20
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

SSL_METHOD * TLSv1_method(void)

{
  SSL_METHOD *pSVar1;

  pSVar1 = TLSv1_method();
  return pSVar1;
}
