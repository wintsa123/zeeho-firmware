// 功能：调用 FUN_001c7ee4 并返回其结果。
// 名称：FUN_001c5dca
// 地址：0x1c5dca
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001c5dca(int param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_001c7ee4(param_1 + 0x18,param_1 + 8);
  return uVar1;
}
