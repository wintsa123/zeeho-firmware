// 功能：功能未能确认。
// 名称：_Destroy<testing::TestPartResult*>
// 地址：0xc8af6
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<testing::TestPartResult*>(testing::TestPartResult*, testing::TestPartResult*)
    */

void std::_Destroy<testing::TestPartResult*>(TestPartResult *param_1,TestPartResult *param_2)

{
  _Destroy_aux<false>::__destroy<testing::TestPartResult*>(param_1,param_2);
  return;
}
