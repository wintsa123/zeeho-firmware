// 功能：析构 QPixmap 对象。
// 名称：~QPixmap
// 地址：0x41afb46e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPixmap::~QPixmap() */

QPixmap * __thiscall QPixmap::~QPixmap(QPixmap *this)

{
  *(undefined ***)this = &PTR__QPixmap_41bf17e0;
  FUN_41af537c(this + 0x10);
  FUN_41afc37a(this + 0xc);
  QPaintDevice::~QPaintDevice((QPaintDevice *)this);
  return this;
}
