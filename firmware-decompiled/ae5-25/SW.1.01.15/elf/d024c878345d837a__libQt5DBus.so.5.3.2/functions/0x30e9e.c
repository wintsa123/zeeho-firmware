// 功能：功能未能确认；函数体调用了 FUN_00030e88、FUN_00030bc4。
// 名称：FUN_00030e9e
// 地址：0x30e9e
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_00030e9e(int param_1)

{
  FUN_00030e88(param_1 + 0xc);
  FUN_00030bc4(param_1 + 8);
  FUN_00030bc4(param_1 + 4);
  FUN_00022f08(param_1);
  return param_1;
}
