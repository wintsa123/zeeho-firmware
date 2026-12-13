// 功能：通过过程链接表转发对 ntohl 的调用。
// 名称：ntohl
// 地址：0x303464
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint32_t ntohl(uint32_t __netlong)

{
  uint32_t uVar1;

  uVar1 = ntohl(__netlong);
  return uVar1;
}
