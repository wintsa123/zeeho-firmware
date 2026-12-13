// 功能：通过过程链接表转发对 ntohs 的调用。
// 名称：ntohs
// 地址：0x2fa1bc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint16_t ntohs(uint16_t __netshort)

{
  uint16_t uVar1;

  uVar1 = ntohs(__netshort);
  return uVar1;
}
