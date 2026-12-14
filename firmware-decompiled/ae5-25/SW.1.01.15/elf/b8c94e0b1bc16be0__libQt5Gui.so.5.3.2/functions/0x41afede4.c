// 功能：实现 toImage：处理相关业务逻辑；调用 QRasterPlatformPixmap::toImage、QImage::isNull、QPaintEngine::paintDevice、QImage::copy、QImage::QImage，根据条件分支处理，返回处理结果。
// 名称：toImage
// 地址：0x41afede4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRasterPlatformPixmap::toImage() const */

void QRasterPlatformPixmap::toImage(void)

{
  QRect *in_r0;
  int iVar1;
  QPaintEngine *this;
  QImage *pQVar2;
  int in_r1;
  QImage *this_00;

  this_00 = (QImage *)(in_r1 + 0x34);
  iVar1 = QImage::isNull(this_00);
  if ((((iVar1 == 0) &&
       (this = *(QPaintEngine **)(*(int *)(in_r1 + 0x40) + 0x50), this != (QPaintEngine *)0x0)) &&
      ((int)((uint)(byte)this[0xc] << 0x1f) < 0)) &&
     (pQVar2 = (QImage *)QPaintEngine::paintDevice(this), this_00 == pQVar2)) {
    QImage::copy(in_r0);
  }
  else {
    QImage::QImage((QImage *)in_r0,this_00);
  }
  return;
}
