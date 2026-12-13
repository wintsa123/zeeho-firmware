// 功能：通过过程链接表转发对 QThread::~QThread 的调用。
// 名称：~QThread
// 地址：0x11d04
// 组件：libqevdevtabletplugin.so
// 反编译器：Ghidra 12.2

void __thiscall QThread::~QThread(QThread *this)

{
  ~QThread(this);
  return;
}
