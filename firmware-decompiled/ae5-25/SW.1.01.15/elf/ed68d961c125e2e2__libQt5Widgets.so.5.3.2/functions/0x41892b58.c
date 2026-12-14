// 功能：实现 mouseGrabber：处理相关业务逻辑；调用 QWidget::mouseGrabber，操作全局量 DAT_41a3a5a0、DAT_41a3a5a4，根据条件分支处理，返回处理结果。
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
