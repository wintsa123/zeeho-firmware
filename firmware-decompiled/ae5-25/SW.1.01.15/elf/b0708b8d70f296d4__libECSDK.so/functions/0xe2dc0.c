// 功能：通过过程链接表转发对 OPENSSL_init 的调用。
// 名称：OPENSSL_init
// 地址：0xe2dc0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OPENSSL_init(void)

{
  OPENSSL_init();
  return;
}
