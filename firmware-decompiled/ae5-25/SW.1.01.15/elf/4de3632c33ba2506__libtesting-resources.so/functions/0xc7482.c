// 功能：销毁 [first,last) 区间内 TestEventListener* 指针元素的 std::_Destroy 包装。
// 名称：_Destroy<testing::TestEventListener**,testing::TestEventListener*>
// 地址：0xc7482
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<testing::TestEventListener**,
   testing::TestEventListener*>(testing::TestEventListener**, testing::TestEventListener**,
   std::allocator<testing::TestEventListener*>&) */

void std::_Destroy<testing::TestEventListener**,testing::TestEventListener*>
               (TestEventListener **param_1,TestEventListener **param_2,allocator *param_3)

{
  _Destroy<testing::TestEventListener**>(param_1,param_2);
  return;
}
