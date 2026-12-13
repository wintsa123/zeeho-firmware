// 功能：通过过程链接表转发对 QEvent::~QEvent 的调用。
// 名称：~QEvent
// 地址：0x414d0610
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall QEvent::~QEvent(QEvent *this)

{
  ~QEvent(this);
  return;
}
