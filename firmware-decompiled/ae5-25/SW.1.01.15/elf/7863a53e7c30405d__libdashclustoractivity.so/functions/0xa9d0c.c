// 功能：通过过程链接表转发对 QString::~QString 的调用。
// 名称：~QString
// 地址：0xa9d0c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void __thiscall QString::~QString(QString *this)

{
  ~QString(this);
  return;
}
