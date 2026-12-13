// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::destroy 的调用。
// 名称：destroy<testing::TestEventListener*>
// 地址：0x9ca64
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __gnu_cxx::new_allocator<testing::TestEventListener*>::destroy<testing::TestEventListener*>
               (TestEventListener **param_1)

{
  destroy<testing::TestEventListener*>(param_1);
  return;
}
