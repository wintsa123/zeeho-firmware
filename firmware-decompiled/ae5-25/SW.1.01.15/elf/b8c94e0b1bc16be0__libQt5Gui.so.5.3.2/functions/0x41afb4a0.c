// 功能：析构 QPixmap 对象。
// 名称：~QPixmap
// 地址：0x41afb4a0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPixmap::~QPixmap() */

QPixmap * __thiscall QPixmap::~QPixmap(QPixmap *this)

{
  ~QPixmap(this);
  operator_delete(this);
  return this;
}
