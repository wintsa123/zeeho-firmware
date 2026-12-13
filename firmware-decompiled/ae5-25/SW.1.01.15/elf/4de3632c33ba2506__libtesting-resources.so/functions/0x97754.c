// 功能：通过过程链接表转发对 std::vector::_M_check_len 的调用。
// 名称：_M_check_len
// 地址：0x97754
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<testing::TestProperty,std::allocator<testing::TestProperty>>::_M_check_len
          (vector<testing::TestProperty,std::allocator<testing::TestProperty>> *this,uint param_1,
          char *param_2)

{
  _M_check_len(this,param_1,param_2);
  return;
}
