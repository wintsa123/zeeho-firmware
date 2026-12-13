// 功能：通过过程链接表转发对 android::Allocation::~Allocation 的调用。
// 名称：~Allocation
// 地址：0x28524
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

void __thiscall android::Allocation::~Allocation(Allocation *this)

{
  ~Allocation(this);
  return;
}
