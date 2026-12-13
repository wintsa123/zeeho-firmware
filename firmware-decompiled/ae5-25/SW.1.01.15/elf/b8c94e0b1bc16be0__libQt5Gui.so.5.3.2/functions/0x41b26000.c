// 功能：析构 QTextObject 对象。
// 名称：~QTextObject
// 地址：0x41b26000
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextObject::~QTextObject() */

QTextObject * __thiscall QTextObject::~QTextObject(QTextObject *this)

{
  ~QTextObject(this);
  operator_delete(this);
  return this;
}
