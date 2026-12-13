// 功能：通过过程链接表转发对 testing::TestResult::GetTestProperty 的调用。
// 名称：GetTestProperty
// 地址：0x9ba80
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall testing::TestResult::GetTestProperty(TestResult *this,int param_1)

{
  GetTestProperty(this,param_1);
  return;
}
