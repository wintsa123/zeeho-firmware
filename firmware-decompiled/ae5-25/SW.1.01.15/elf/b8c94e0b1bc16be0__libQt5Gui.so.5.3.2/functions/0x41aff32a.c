// 功能：功能未能确认；可见对 QImageReader::read、QImage::isNull 的调用。
// 名称：fromImageReader
// 地址：0x41aff32a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRasterPlatformPixmap::fromImageReader(QImageReader*, QFlags<Qt::ImageConversionFlag>) */

void QRasterPlatformPixmap::fromImageReader
               (QRasterPlatformPixmap *param_1,undefined4 param_2,undefined4 param_3,
               undefined4 param_4)

{
  int iVar1;
  QRasterPlatformPixmap *pQStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  pQStack_20 = param_1;
  uStack_1c = param_2;
  uStack_18 = param_3;
  uStack_14 = param_4;
  QImageReader::read();
  iVar1 = QImage::isNull((QImage *)&pQStack_20);
  if (iVar1 == 0) {
    createPixmapForImage(param_1,(QImage *)&pQStack_20,param_3,1);
  }
  QImage::~QImage((QImage *)&pQStack_20);
  return;
}
