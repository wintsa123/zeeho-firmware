// 功能：通过过程链接表转发对 QSharedPointer::~QSharedPointer 的调用。
// 名称：~QSharedPointer
// 地址：0x61334
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall
QSharedPointer<SetupOnoffItem>::~QSharedPointer(QSharedPointer<SetupOnoffItem> *this)

{
  ~QSharedPointer(this);
  return;
}
