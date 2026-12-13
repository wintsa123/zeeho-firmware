// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<testing::Environment*,testing::Environment*const&>
// 地址：0x97a6c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<testing::Environment*>::
construct<testing::Environment*,testing::Environment*const&>
          (new_allocator<testing::Environment*> *this,Environment **param_1,Environment **param_2)

{
  construct<testing::Environment*,testing::Environment*const&>(this,param_1,param_2);
  return;
}
