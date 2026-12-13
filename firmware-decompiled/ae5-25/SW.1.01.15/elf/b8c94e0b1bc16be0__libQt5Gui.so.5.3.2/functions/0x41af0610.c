// 功能：析构 QBitmap 对象。
// 名称：~QBitmap
// 地址：0x41af0610
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBitmap::~QBitmap() */

QBitmap * __thiscall QBitmap::~QBitmap(QBitmap *this)

{
  ~QBitmap(this);
  operator_delete(this);
  return this;
}
