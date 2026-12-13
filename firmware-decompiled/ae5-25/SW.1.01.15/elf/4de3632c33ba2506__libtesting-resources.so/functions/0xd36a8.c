// 功能：调用 operator_new 分配对象存储空间。
// 名称：_Construct<testing::TestProperty,testing::TestProperty>
// 地址：0xd36a8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Construct<testing::TestProperty, testing::TestProperty>(testing::TestProperty*,
   testing::TestProperty&&) */

void std::_Construct<testing::TestProperty,testing::TestProperty>
               (TestProperty *param_1,TestProperty *param_2)

{
  TestProperty *pTVar1;
  TestProperty *this;

  pTVar1 = forward<testing::TestProperty>((type *)param_2);
  this = operator_new(0x30,param_1);
  testing::TestProperty::TestProperty(this,pTVar1);
  return;
}
