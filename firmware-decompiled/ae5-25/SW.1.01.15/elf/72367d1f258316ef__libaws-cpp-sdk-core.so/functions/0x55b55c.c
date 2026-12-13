// 功能：调用 htonl 并返回其结果。
// 名称：FUN_0055b55c
// 地址：0x55b55c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

uint32_t FUN_0055b55c(uint32_t param_1)

{
  uint32_t uVar1;

  uVar1 = htonl(param_1);
  return uVar1;
}
