// 功能：析构 QDrag 对象。
// 名称：~QDrag
// 地址：0x41ae736c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDrag::~QDrag() */

QDrag * __thiscall QDrag::~QDrag(QDrag *this)

{
  ~QDrag(this);
  operator_delete(this);
  return this;
}
