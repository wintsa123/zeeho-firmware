// 功能：通过过程链接表转发对 std::reverse_iterator::base 的调用。
// 名称：base
// 地址：0x9b714
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
reverse_iterator<__gnu_cxx::__normal_iterator<testing::Environment**,std::vector<testing::Environment*,std::allocator<testing::Environment*>>>>
::base(reverse_iterator<__gnu_cxx::__normal_iterator<testing::Environment**,std::vector<testing::Environment*,std::allocator<testing::Environment*>>>>
       *this)

{
  base(this);
  return;
}
