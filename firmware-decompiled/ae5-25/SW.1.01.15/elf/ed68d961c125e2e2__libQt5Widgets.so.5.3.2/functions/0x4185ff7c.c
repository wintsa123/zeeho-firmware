// 功能：通过过程链接表转发对 QTimer::~QTimer 的调用。
// 名称：~QTimer
// 地址：0x4185ff7c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall QTimer::~QTimer(QTimer *this)

{
  ~QTimer(this);
  return;
}
