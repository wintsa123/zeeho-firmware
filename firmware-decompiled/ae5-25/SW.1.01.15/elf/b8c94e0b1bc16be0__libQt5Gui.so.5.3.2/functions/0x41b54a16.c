// 功能：功能未能确认；函数体调用了 FUN_41ad6a76。
// 名称：FUN_41b54a16
// 地址：0x41b54a16
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41b54a16(undefined4 *param_1,int param_2)

{
  *param_1 = *(undefined4 *)(param_2 + 0xb8);
  FUN_41ad6a76();
  param_1[1] = *(undefined4 *)(param_2 + 0xbc);
  FUN_41ad6a76();
  param_1[2] = *(undefined4 *)(param_2 + 0xc0);
  param_1[3] = *(undefined4 *)(param_2 + 0xc4);
  return param_1;
}
