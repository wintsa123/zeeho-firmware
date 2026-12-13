// 功能：调用 FUN_001c7fee 并返回其结果。
// 名称：FUN_001c5e80
// 地址：0x1c5e80
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001c5e80(int param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_001c7fee(param_1 + 0x18,param_1 + 8);
  return uVar1;
}
