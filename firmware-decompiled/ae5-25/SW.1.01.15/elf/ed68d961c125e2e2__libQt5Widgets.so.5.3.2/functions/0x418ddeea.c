// 功能：功能未能确认；可见对 QSizePolicy::setControlType、QWidget::setSizePolicy 的调用。
// 名称：FUN_418ddeea
// 地址：0x418ddeea
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418ddeea(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 local_c;

  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(param_1 + 0x104) = 1;
  *(undefined4 *)(param_1 + 0x108) = 0x10000;
  *(undefined1 *)(param_1 + 0x10c) = 0;
  *(undefined4 *)(param_1 + 0x110) = 0;
  local_c = param_2;
  FUN_418dde84();
  local_c = 0x550000;
  QSizePolicy::setControlType((QSizePolicy *)&local_c,0x20);
  QWidget::setSizePolicy(uVar1,local_c);
  return;
}
