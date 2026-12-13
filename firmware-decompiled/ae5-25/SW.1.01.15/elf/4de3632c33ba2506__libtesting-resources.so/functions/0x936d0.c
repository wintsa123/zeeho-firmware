// 功能：通过过程链接表转发对 testing::operator<< 的调用。
// 名称：operator<<
// 地址：0x936d0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void testing::operator<<(ostream *param_1,TestPartResult *param_2)

{
  operator<<(param_1,param_2);
  return;
}
