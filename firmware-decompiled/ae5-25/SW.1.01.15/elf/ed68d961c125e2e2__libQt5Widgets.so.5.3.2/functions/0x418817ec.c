// 功能：QWidget：更新 MicroFocus。
// 名称：updateMicroFocus
// 地址：0x418817ec
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::updateMicroFocus() */

void QWidget::updateMicroFocus(void)

{
  undefined4 uVar1;
  undefined4 extraout_r2;
  undefined4 in_r3;

  uVar1 = QGuiApplication::inputMethod();
  QInputMethod::update(uVar1,0xffffffff,extraout_r2,in_r3);
  return;
}
