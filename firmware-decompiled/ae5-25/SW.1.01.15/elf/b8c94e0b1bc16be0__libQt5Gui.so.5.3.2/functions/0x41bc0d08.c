// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：FUN_41bc0d08
// 地址：0x41bc0d08
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41bc0d08(undefined4 *param_1,int param_2)

{
  if (param_2 == 0) {
    *param_1 = &QArrayData::shared_null;
  }
  else {
    FUN_41aee1ba();
  }
  return param_1;
}
