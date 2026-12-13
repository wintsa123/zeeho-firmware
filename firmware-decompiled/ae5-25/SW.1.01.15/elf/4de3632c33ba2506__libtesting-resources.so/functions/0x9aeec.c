// 功能：通过过程链接表转发对 testing::ExitedWithCode::operator() 的调用。
// 名称：operator()
// 地址：0x9aeec
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall testing::ExitedWithCode::operator()(ExitedWithCode *this,int param_1)

{
  operator()(this,param_1);
  return;
}
