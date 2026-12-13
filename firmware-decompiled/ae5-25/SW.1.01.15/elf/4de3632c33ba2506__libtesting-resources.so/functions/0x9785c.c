// 功能：通过过程链接表转发对 std::vector::_M_range_check 的调用。
// 名称：_M_range_check
// 地址：0x9785c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<testing::TestProperty,std::allocator<testing::TestProperty>>::_M_range_check
          (vector<testing::TestProperty,std::allocator<testing::TestProperty>> *this,uint param_1)

{
  _M_range_check(this,param_1);
  return;
}
