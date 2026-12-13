// 功能：通过过程链接表转发对 QDateTime::~QDateTime 的调用。
// 名称：~QDateTime
// 地址：0x2bf1c
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

void __thiscall QDateTime::~QDateTime(QDateTime *this)

{
  ~QDateTime(this);
  return;
}
