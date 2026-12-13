// 功能：通过过程链接表转发对 std::less::operator() 的调用。
// 名称：operator()
// 地址：0x161d70
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall std::less<long>::operator()(less<long> *this,long *param_1,long *param_2)

{
  operator()(this,param_1,param_2);
  return;
}
