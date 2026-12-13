// 功能：通过过程链接表转发对 __gnu_cxx::__normal_iterator::__normal_iterator 的调用。
// 名称：__normal_iterator<testing::TestSuite**>
// 地址：0x97e5c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::
__normal_iterator<testing::TestSuite*const*,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>
::__normal_iterator<testing::TestSuite**>
          (__normal_iterator<testing::TestSuite*const*,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>
           *this,__normal_iterator *param_1)

{
  __normal_iterator<testing::TestSuite**>(this,param_1);
  return;
}
