// 功能：调用 testing::TestPartResult 的析构函数销毁单个对象。
// 名称：_Destroy<testing::TestPartResult>
// 地址：0xcfb4c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<testing::TestPartResult>(testing::TestPartResult*) */

void std::_Destroy<testing::TestPartResult>(TestPartResult *param_1)

{
  testing::TestPartResult::~TestPartResult(param_1);
  return;
}
