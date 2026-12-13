// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：FUN_41adc5b8
// 地址：0x41adc5b8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41adc5b8(undefined4 *param_1,int param_2)

{
  if (param_2 == 0) {
    *param_1 = &QListData::shared_null;
  }
  else {
    FUN_41adc55a();
  }
  return param_1;
}
