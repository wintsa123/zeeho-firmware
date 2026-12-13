// 功能：功能未能确认；函数体调用了 FUN_0001668e、FUN_00012fc4。
// 名称：FUN_000166be
// 地址：0x166be
// 组件：libqnmbearer.so
// 反编译器：Ghidra 12.2

int FUN_000166be(int param_1)

{
  FUN_0001668e(param_1 + 0x10);
  FUN_00012fc4(param_1 + 8);
  FUN_00012fc4(param_1 + 4);
  return param_1;
}
