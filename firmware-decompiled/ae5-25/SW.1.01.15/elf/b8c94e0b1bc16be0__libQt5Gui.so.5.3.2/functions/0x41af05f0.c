// 功能：析构 QBitmap 对象。
// 名称：~QBitmap
// 地址：0x41af05f0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBitmap::~QBitmap() */

QBitmap * __thiscall QBitmap::~QBitmap(QBitmap *this)

{
  *(undefined ***)this = &PTR__QBitmap_41bf1720;
  QPixmap::~QPixmap((QPixmap *)this);
  return this;
}
