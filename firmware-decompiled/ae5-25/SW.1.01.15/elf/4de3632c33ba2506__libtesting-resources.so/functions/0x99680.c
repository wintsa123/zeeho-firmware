// 功能：通过过程链接表转发对 std::reverse_iterator::operator++ 的调用。
// 名称：operator++
// 地址：0x99680
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
reverse_iterator<__gnu_cxx::__normal_iterator<testing::Environment**,std::vector<testing::Environment*,std::allocator<testing::Environment*>>>>
::operator++(reverse_iterator<__gnu_cxx::__normal_iterator<testing::Environment**,std::vector<testing::Environment*,std::allocator<testing::Environment*>>>>
             *this)

{
  operator++(this);
  return;
}
