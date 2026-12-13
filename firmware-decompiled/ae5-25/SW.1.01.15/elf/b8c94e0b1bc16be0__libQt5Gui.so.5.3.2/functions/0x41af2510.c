// 功能：析构 QImage 对象。
// 名称：~QImage
// 地址：0x41af2510
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImage::~QImage() */

QImage * __thiscall QImage::~QImage(QImage *this)

{
  ~QImage(this);
  operator_delete(this);
  return this;
}
