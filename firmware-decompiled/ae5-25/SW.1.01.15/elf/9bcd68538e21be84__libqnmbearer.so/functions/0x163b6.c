// 功能：功能未能确认；函数体调用了 FUN_00016356、FUN_00012fc4。
// 名称：FUN_000163b6
// 地址：0x163b6
// 组件：libqnmbearer.so
// 反编译器：Ghidra 12.2

int FUN_000163b6(int param_1)

{
  FUN_00016356(param_1 + 0x10);
  FUN_00012fc4(param_1 + 8);
  FUN_00012fc4(param_1 + 4);
  return param_1;
}
