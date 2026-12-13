// 功能：析构 Allocation 对象。
// 名称：~Allocation
// 地址：0x2f6f2
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Allocation::~Allocation() */

Allocation * __thiscall android::Allocation::~Allocation(Allocation *this)

{
  ~Allocation(this);
  operator_delete(this,0x28);
  return this;
}
