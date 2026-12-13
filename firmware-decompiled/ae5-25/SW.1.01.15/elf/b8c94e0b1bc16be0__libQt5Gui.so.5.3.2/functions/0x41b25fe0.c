// 功能：析构 QTextObject 对象。
// 名称：~QTextObject
// 地址：0x41b25fe0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextObject::~QTextObject() */

QTextObject * __thiscall QTextObject::~QTextObject(QTextObject *this)

{
  *(undefined ***)this = &PTR_metaObject_41bf3d80;
  QObject::~QObject((QObject *)this);
  return this;
}
