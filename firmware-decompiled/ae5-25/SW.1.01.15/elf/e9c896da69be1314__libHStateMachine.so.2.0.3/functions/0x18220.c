// 功能：通过过程链接表转发对 std::__cxx11::list::insert 的调用。
// 名称：insert
// 地址：0x18220
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

void __thiscall
std::__cxx11::
list<HierarchicalStateMachine::Looper::Event,std::allocator<HierarchicalStateMachine::Looper::Event>>
::insert(void)

{
  insert();
  return;
}
