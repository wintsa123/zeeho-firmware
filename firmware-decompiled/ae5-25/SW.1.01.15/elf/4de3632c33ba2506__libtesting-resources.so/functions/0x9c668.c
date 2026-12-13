// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<testing::TestInfo*,testing::TestInfo*const&>
// 地址：0x9c668
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<testing::TestInfo*>::construct<testing::TestInfo*,testing::TestInfo*const&>
          (new_allocator<testing::TestInfo*> *this,TestInfo **param_1,TestInfo **param_2)

{
  construct<testing::TestInfo*,testing::TestInfo*const&>(this,param_1,param_2);
  return;
}
