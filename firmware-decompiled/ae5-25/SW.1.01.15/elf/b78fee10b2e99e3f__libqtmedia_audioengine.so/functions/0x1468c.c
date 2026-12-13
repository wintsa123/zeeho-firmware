// 功能：通过过程链接表转发对 QMutex::~QMutex 的调用。
// 名称：~QMutex
// 地址：0x1468c
// 组件：libqtmedia_audioengine.so
// 反编译器：Ghidra 12.2

void __thiscall QMutex::~QMutex(QMutex *this)

{
  ~QMutex(this);
  return;
}
