// 功能：功能未能确认。
// 名称：_Destroy<testing::TestPartResult*,testing::TestPartResult>
// 地址：0xc3d84
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<testing::TestPartResult*, testing::TestPartResult>(testing::TestPartResult*,
   testing::TestPartResult*, std::allocator<testing::TestPartResult>&) */

void std::_Destroy<testing::TestPartResult*,testing::TestPartResult>
               (TestPartResult *param_1,TestPartResult *param_2,allocator *param_3)

{
  _Destroy<testing::TestPartResult*>(param_1,param_2);
  return;
}
