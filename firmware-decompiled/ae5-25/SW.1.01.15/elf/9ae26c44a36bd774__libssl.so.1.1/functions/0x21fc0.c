// 功能：通过过程链接表转发对 CRYPTO_mem_ctrl 的调用。
// 名称：CRYPTO_mem_ctrl
// 地址：0x21fc0
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int CRYPTO_mem_ctrl(int mode)

{
  int iVar1;

  iVar1 = CRYPTO_mem_ctrl(mode);
  return iVar1;
}
