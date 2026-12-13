// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<testing::TestSuite*,testing::TestSuite*>
// 地址：0x95af4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<testing::TestSuite*>::construct<testing::TestSuite*,testing::TestSuite*>
          (new_allocator<testing::TestSuite*> *this,TestSuite **param_1,TestSuite **param_2)

{
  construct<testing::TestSuite*,testing::TestSuite*>(this,param_1,param_2);
  return;
}
