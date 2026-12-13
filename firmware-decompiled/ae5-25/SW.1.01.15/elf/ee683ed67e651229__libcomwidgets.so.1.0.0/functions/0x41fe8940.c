// 功能：SpBackgroundImage：设置 FitPixmapSize。
// 名称：setFitPixmapSize
// 地址：0x41fe8940
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpBackgroundImage::setFitPixmapSize(bool const&) */

void __thiscall SpBackgroundImage::setFitPixmapSize(SpBackgroundImage *this,bool *param_1)

{
  SpBackgroundImage SVar1;
  int iVar2;

  SVar1 = (SpBackgroundImage)*param_1;
  this[0x31] = SVar1;
  if ((SVar1 == (SpBackgroundImage)0x0) || (iVar2 = QPixmap::isNull(), iVar2 != 0)) {
    return;
  }
  iVar2 = QPixmap::width();
  QPixmap::height();
  QWidget::setFixedSize((int)this,iVar2);
  QWidget::update();
  return;
}
