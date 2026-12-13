// 功能：调用 htons 并返回其结果。
// 名称：FUN_0055b6a8
// 地址：0x55b6a8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

uint16_t FUN_0055b6a8(uint16_t param_1)

{
  uint16_t uVar1;

  uVar1 = htons(param_1);
  return uVar1;
}
