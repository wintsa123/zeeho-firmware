// 功能：通过过程链接表转发对 __gnu_cxx::__normal_iterator::operator+ 的调用。
// 名称：operator+
// 地址：0x977e4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::
__normal_iterator<testing::TestSuite**,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>
::operator+(__normal_iterator<testing::TestSuite**,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>
            *this,int param_1)

{
  operator+(this,param_1);
  return;
}
