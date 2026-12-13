// 功能：功能未能确认；函数体调用了 FUN_41ad6a76。
// 名称：FUN_41b02a48
// 地址：0x41b02a48
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41b02a48(undefined4 *param_1,int param_2)

{
  *param_1 = &PTR_FUN_41b02d84_1_41bf1b04;
  param_1[1] = &QListData::shared_null;
  param_1[2] = *(undefined4 *)(param_2 + 8);
  FUN_41ad6a76();
  param_1[3] = 0;
  return param_1;
}
