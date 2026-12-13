// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<testing::TestProperty,testing::TestProperty_const&>
// 地址：0x9493c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<testing::TestProperty>::
construct<testing::TestProperty,testing::TestProperty_const&>
          (new_allocator<testing::TestProperty> *this,TestProperty *param_1,TestProperty *param_2)

{
  construct<testing::TestProperty,testing::TestProperty_const&>(this,param_1,param_2);
  return;
}
