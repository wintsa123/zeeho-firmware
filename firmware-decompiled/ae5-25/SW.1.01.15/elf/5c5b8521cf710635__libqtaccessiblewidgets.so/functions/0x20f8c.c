// 功能：功能未能确认；可见对 QAccessibleWidget::text、QWidget::windowTitle 的调用。
// 名称：FUN_00020f8c
// 地址：0x20f8c
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_00020f8c(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  undefined4 *local_1c;

  local_1c = param_2;
  QAccessibleWidget::text(&local_1c);
  if ((local_1c[1] == 0) && (param_3 == 0)) {
    FUN_00020e54(param_2);
    QWidget::windowTitle();
  }
  else {
    *param_1 = local_1c;
    local_1c = &QArrayData::shared_null;
  }
  FUN_0001b912(&local_1c);
  return param_1;
}
