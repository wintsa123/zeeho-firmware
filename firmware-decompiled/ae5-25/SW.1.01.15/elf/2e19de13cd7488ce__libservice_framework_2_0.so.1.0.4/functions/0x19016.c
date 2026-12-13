// 功能：功能未能确认；函数体调用了 FUN_00018fe6、FUN_000170c2。
// 名称：FUN_00019016
// 地址：0x19016
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

int FUN_00019016(int param_1)

{
  FUN_00018fe6(param_1 + 0x18,*(undefined4 *)(param_1 + 0x20));
  FUN_000170c2(param_1);
  return param_1;
}
