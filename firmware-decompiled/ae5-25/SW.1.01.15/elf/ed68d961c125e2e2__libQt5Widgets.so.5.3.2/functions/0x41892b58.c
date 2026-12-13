// 功能：功能未能确认。
// 名称：mouseGrabber
// 地址：0x41892b58
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::mouseGrabber() */

int QWidget::mouseGrabber(void)

{
  int iVar1;

  iVar1 = DAT_41a3a5a0;
  if (DAT_41a3a5a0 == 0) {
    iVar1 = DAT_41a3a5a4;
  }
  return iVar1;
}
