// 功能：转发到 _Destroy_aux<false>::__destroy<testing::TestProperty*>，逐个析构 vector<TestProperty> 区间内的元素。
// 名称：_Destroy<testing::TestProperty*>
// 地址：0xcb7d8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<testing::TestProperty*>(testing::TestProperty*, testing::TestProperty*) */

void std::_Destroy<testing::TestProperty*>(TestProperty *param_1,TestProperty *param_2)

{
  _Destroy_aux<false>::__destroy<testing::TestProperty*>(param_1,param_2);
  return;
}
