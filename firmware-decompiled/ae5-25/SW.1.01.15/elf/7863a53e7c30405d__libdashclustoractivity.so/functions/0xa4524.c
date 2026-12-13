// 功能：通过过程链接表转发对 splab::~splab 的调用。
// 名称：~splab
// 地址：0xa4524
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void __thiscall splab::~splab(splab *this)

{
  ~splab(this);
  return;
}
