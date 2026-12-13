// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::destroy 的调用。
// 名称：destroy<testing::TestProperty>
// 地址：0x9a358
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<testing::TestProperty>::destroy<testing::TestProperty>
          (new_allocator<testing::TestProperty> *this,TestProperty *param_1)

{
  destroy<testing::TestProperty>(this,param_1);
  return;
}
