// 功能：调用 FUN_001c5f58 并返回其结果。
// 名称：FUN_001c46fc
// 地址：0x1c46fc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001c46fc(int param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_001c5f58(param_1 + 0x18,param_1 + 8);
  return uVar1;
}
