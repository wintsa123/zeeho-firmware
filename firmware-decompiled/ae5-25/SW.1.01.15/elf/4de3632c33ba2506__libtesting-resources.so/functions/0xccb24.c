// 功能：对 [first,last) 区间内平凡析构的 TestSuite* 元素执行空操作。
// 名称：_Destroy<testing::TestSuite**>
// 地址：0xccb24
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<testing::TestSuite**>(testing::TestSuite**, testing::TestSuite**) */

void std::_Destroy<testing::TestSuite**>(TestSuite **param_1,TestSuite **param_2)

{
  _Destroy_aux<true>::__destroy<testing::TestSuite**>(param_1,param_2);
  return;
}
