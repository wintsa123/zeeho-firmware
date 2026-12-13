// 功能：析构 QExposeEvent 对象。
// 名称：~QExposeEvent
// 地址：0x41ae88f4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QExposeEvent::~QExposeEvent() */

QExposeEvent * __thiscall QExposeEvent::~QExposeEvent(QExposeEvent *this)

{
  ~QExposeEvent(this);
  operator_delete(this);
  return this;
}
