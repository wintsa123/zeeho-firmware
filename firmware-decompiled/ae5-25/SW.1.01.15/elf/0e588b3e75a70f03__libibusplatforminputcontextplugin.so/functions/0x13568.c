// 功能：通过过程链接表转发对 QEvent::~QEvent 的调用。
// 名称：~QEvent
// 地址：0x13568
// 组件：libibusplatforminputcontextplugin.so
// 反编译器：Ghidra 12.2

void __thiscall QEvent::~QEvent(QEvent *this)

{
  ~QEvent(this);
  return;
}
