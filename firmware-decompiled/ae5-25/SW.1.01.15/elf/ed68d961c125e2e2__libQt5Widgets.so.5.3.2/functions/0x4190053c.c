// 功能：功能未能确认；可见对 QWidget::setWindowFlags 的调用。
// 名称：FUN_4190053c
// 地址：0x4190053c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4190053c(int param_1,int param_2,int param_3)

{
  uint uVar1;

  if (param_2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0xb;
  }
  if (param_3 == 0) {
    uVar1 = uVar1 | 0x800;
  }
  else {
    uVar1 = uVar1 | 0xc00;
  }
  QWidget::setWindowFlags(*(undefined4 *)(param_1 + 4),uVar1);
  return;
}
