// 功能：通过过程链接表转发对 std::equal_to::operator() 的调用。
// 名称：operator()
// 地址：0x16d60c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::equal_to<std::thread::id>::operator()(equal_to<std::thread::id> *this,id *param_1,id *param_2)

{
  operator()(this,param_1,param_2);
  return;
}
