// 功能：通过过程链接表转发对 std::vector::_M_check_len 的调用。
// 名称：_M_check_len
// 地址：0x9b3e4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
::_M_check_len(vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
               *this,uint param_1,char *param_2)

{
  _M_check_len(this,param_1,param_2);
  return;
}
