// 功能：功能未能确认；可见调用方 QMetaType::construct。
// 名称：FUN_415a43c4
// 地址：0x415a43c4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_415a43c4(undefined4 *param_1,undefined4 *param_2)

{
  if (param_2 == (undefined4 *)0x0) {
    *param_1 = QArrayData::shared_null;
  }
  else {
    *param_1 = *param_2;
    FUN_414d5462();
  }
  return param_1;
}
