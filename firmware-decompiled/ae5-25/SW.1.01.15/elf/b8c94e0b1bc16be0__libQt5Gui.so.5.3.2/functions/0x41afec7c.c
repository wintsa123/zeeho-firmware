// 功能：析构 QRasterPlatformPixmap 对象。
// 名称：~QRasterPlatformPixmap
// 地址：0x41afec7c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRasterPlatformPixmap::~QRasterPlatformPixmap() */

QRasterPlatformPixmap * __thiscall
QRasterPlatformPixmap::~QRasterPlatformPixmap(QRasterPlatformPixmap *this)

{
  *(undefined ***)this = &PTR__QRasterPlatformPixmap_41bf198c;
  QImage::~QImage((QImage *)(this + 0x34));
  QPlatformPixmap::~QPlatformPixmap((QPlatformPixmap *)this);
  return this;
}
