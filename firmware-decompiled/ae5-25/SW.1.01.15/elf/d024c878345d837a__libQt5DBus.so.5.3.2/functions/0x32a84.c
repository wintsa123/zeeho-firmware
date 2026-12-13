// 功能：功能未能确认；函数体调用了 FUN_00022ea8。
// 名称：FUN_00032a84
// 地址：0x32a84
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_00032a84(undefined4 *param_1,int param_2)

{
  *param_1 = *(undefined4 *)(*(int *)(param_2 + 4) + 0x40);
  FUN_00022ea8();
  return param_1;
}
