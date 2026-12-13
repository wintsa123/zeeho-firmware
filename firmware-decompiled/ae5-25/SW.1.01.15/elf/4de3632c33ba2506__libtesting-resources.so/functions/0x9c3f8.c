// 功能：通过过程链接表转发对 std::allocator::~allocator 的调用。
// 名称：~allocator
// 地址：0x9c3f8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,testing::internal::TypeParameterizedTestSuiteRegistry::TypeParameterizedTestSuiteInfo>>>
::~allocator(allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,testing::internal::TypeParameterizedTestSuiteRegistry::TypeParameterizedTestSuiteInfo>>>
             *this)

{
  ~allocator(this);
  return;
}
