// 功能：通过过程链接表转发对 QSharedPointer::~QSharedPointer 的调用。
// 名称：~QSharedPointer
// 地址：0x13e60
// 组件：libpowermanagermodule.so
// 反编译器：Ghidra 12.2

void __thiscall
QSharedPointer<spappframework::Module>::~QSharedPointer
          (QSharedPointer<spappframework::Module> *this)

{
  ~QSharedPointer(this);
  return;
}
