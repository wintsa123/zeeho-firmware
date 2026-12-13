// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：FUN_41aee2a8
// 地址：0x41aee2a8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41aee2a8(undefined4 *param_1,int param_2)

{
  if (param_2 == 0) {
    *param_1 = &QArrayData::shared_null;
  }
  else {
    FUN_41ad9c76();
  }
  return param_1;
}
