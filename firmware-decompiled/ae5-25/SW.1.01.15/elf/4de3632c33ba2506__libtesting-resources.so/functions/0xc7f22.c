// 功能：销毁 [first,last) 区间内 TestSuite* 指针元素的 std::_Destroy 包装。
// 名称：_Destroy<testing::TestSuite**,testing::TestSuite*>
// 地址：0xc7f22
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<testing::TestSuite**, testing::TestSuite*>(testing::TestSuite**,
   testing::TestSuite**, std::allocator<testing::TestSuite*>&) */

void std::_Destroy<testing::TestSuite**,testing::TestSuite*>
               (TestSuite **param_1,TestSuite **param_2,allocator *param_3)

{
  _Destroy<testing::TestSuite**>(param_1,param_2);
  return;
}
