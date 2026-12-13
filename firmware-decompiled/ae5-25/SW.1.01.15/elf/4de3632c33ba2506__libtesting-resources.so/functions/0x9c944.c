// 功能：通过过程链接表转发对 std::_Construct 的调用。
// 名称：_Construct<testing::TestPartResult,testing::TestPartResult>
// 地址：0x9c944
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::_Construct<testing::TestPartResult,testing::TestPartResult>
               (TestPartResult *param_1,TestPartResult *param_2)

{
  _Construct<testing::TestPartResult,testing::TestPartResult>(param_1,param_2);
  return;
}
