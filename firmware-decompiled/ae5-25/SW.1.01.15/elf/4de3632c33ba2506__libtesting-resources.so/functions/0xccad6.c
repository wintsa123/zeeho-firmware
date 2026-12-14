// 功能：对 [first,last) 区间内平凡析构的 Environment* 元素执行空操作。
// 名称：_Destroy<testing::Environment**>
// 地址：0xccad6
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<testing::Environment**>(testing::Environment**, testing::Environment**) */

void std::_Destroy<testing::Environment**>(Environment **param_1,Environment **param_2)

{
  _Destroy_aux<true>::__destroy<testing::Environment**>(param_1,param_2);
  return;
}
