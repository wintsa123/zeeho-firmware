// 功能：对 [first,last) 区间内平凡析构的 TestEventListener* 元素执行空操作。
// 名称：_Destroy<testing::TestEventListener**>
// 地址：0xcc2b4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<testing::TestEventListener**>(testing::TestEventListener**,
   testing::TestEventListener**) */

void std::_Destroy<testing::TestEventListener**>
               (TestEventListener **param_1,TestEventListener **param_2)

{
  _Destroy_aux<true>::__destroy<testing::TestEventListener**>(param_1,param_2);
  return;
}
