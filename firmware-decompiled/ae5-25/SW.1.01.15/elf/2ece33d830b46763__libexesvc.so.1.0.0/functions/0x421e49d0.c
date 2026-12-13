// 功能：通过过程链接表转发对 QSharedPointer::~QSharedPointer 的调用。
// 名称：~QSharedPointer
// 地址：0x421e49d0
// 组件：libexesvc.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall
QSharedPointer<_ResumeActivityInfo>::~QSharedPointer(QSharedPointer<_ResumeActivityInfo> *this)

{
  ~QSharedPointer(this);
  return;
}
