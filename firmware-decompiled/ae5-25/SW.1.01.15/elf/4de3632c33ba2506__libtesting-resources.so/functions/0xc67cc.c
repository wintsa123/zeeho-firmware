// 功能：销毁 [first,last) 区间内 TestProperty 元素的 std::_Destroy 包装。
// 名称：_Destroy<testing::TestProperty*,testing::TestProperty>
// 地址：0xc67cc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<testing::TestProperty*, testing::TestProperty>(testing::TestProperty*,
   testing::TestProperty*, std::allocator<testing::TestProperty>&) */

void std::_Destroy<testing::TestProperty*,testing::TestProperty>
               (TestProperty *param_1,TestProperty *param_2,allocator *param_3)

{
  _Destroy<testing::TestProperty*>(param_1,param_2);
  return;
}
