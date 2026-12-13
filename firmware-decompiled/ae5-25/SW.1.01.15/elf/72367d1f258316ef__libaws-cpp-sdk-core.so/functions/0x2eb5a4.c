// 功能：通过过程链接表转发对 htonl 的调用。
// 名称：htonl
// 地址：0x2eb5a4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint32_t htonl(uint32_t __hostlong)

{
  uint32_t uVar1;

  uVar1 = htonl(__hostlong);
  return uVar1;
}
