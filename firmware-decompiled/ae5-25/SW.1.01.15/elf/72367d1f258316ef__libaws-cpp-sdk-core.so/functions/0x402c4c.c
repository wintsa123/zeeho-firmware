// 功能：调用 ntohs 并返回其结果。
// 名称：FUN_00402c4c
// 地址：0x402c4c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

uint16_t FUN_00402c4c(uint16_t param_1)

{
  uint16_t uVar1;

  uVar1 = ntohs(param_1);
  return uVar1;
}
