// 功能：对 [first,last) 区间内平凡析构的 TestInfo* 元素执行空操作。
// 名称：_Destroy<testing::TestInfo**>
// 地址：0xcbe54
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<testing::TestInfo**>(testing::TestInfo**, testing::TestInfo**) */

void std::_Destroy<testing::TestInfo**>(TestInfo **param_1,TestInfo **param_2)

{
  _Destroy_aux<true>::__destroy<testing::TestInfo**>(param_1,param_2);
  return;
}
