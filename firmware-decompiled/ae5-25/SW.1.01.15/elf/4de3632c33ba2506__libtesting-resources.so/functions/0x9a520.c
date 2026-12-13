// 功能：通过过程链接表转发对 std::vector::_Temporary_value::_M_ptr 的调用。
// 名称：_M_ptr
// 地址：0x9a520
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>::_Temporary_value::_M_ptr
          (_Temporary_value *this)

{
  _M_ptr(this);
  return;
}
