// 功能：销毁并释放 TestInfo 对象（调用析构后 operator delete），供测试套件析构遍历使用。
// 名称：FUN_000b817c
// 地址：0xb817c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void FUN_000b817c(TestInfo *param_1)

{
  if (param_1 != (TestInfo *)0x0) {
    testing::TestInfo::~TestInfo(param_1);
    operator_delete(param_1);
  }
  return;
}
