// 功能：功能未能确认；可见对 QFileInfo::QFileInfo 的调用。
// 名称：FUN_41920dc4
// 地址：0x41920dc4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41920dc4(undefined4 *param_1,int param_2)

{
  if (param_2 == 0) {
    *param_1 = &QArrayData::shared_null;
    QFileInfo::QFileInfo((QFileInfo *)(param_1 + 1));
  }
  else {
    FUN_41920da4();
  }
  return param_1;
}
