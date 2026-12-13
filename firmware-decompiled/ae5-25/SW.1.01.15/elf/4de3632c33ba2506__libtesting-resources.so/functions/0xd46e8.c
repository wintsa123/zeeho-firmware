// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<testing::TestProperty,testing::TestProperty>
// 地址：0xd46e8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* void __gnu_cxx::new_allocator<testing::TestProperty>::construct<testing::TestProperty,
   testing::TestProperty>(testing::TestProperty*, testing::TestProperty&&) */

void __thiscall
__gnu_cxx::new_allocator<testing::TestProperty>::
construct<testing::TestProperty,testing::TestProperty>
          (new_allocator<testing::TestProperty> *this,TestProperty *param_1,TestProperty *param_2)

{
  TestProperty *pTVar1;
  TestProperty *this_00;

  pTVar1 = std::forward<testing::TestProperty>((type *)param_2);
  this_00 = operator_new(0x30,param_1);
  testing::TestProperty::TestProperty(this_00,pTVar1);
  return;
}
