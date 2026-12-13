// 功能：构造 AssertHelper 对象。
// 名称：AssertHelper
// 地址：0xa61ee
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::AssertHelper::AssertHelper(testing::TestPartResult::Type, char const*, int,
   char const*) */

AssertHelper * __thiscall
testing::internal::AssertHelper::AssertHelper
          (AssertHelper *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5)

{
  AssertHelperData *pAVar1;

  pAVar1 = operator_new(0x24);
  AssertHelperData::AssertHelperData(pAVar1,param_2,param_3,param_4,param_5);
  *(AssertHelperData **)this = pAVar1;
  return this;
}
