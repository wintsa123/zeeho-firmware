// 功能：通过过程链接表转发对 std::_Vector_base::_Vector_impl::~_Vector_impl 的调用。
// 名称：~_Vector_impl
// 地址：0x9b3b4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
_Vector_base<std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>,std::allocator<std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>>>
::_Vector_impl::~_Vector_impl(_Vector_impl *this)

{
  ~_Vector_impl(this);
  return;
}
