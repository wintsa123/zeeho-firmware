// 功能：通过过程链接表转发对 std::less::operator() 的调用。
// 名称：operator()
// 地址：0x165a54
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::less<std::__cxx11::string>::operator()
          (less<std::__cxx11::string> *this,string *param_1,string *param_2)

{
  operator()(this,param_1,param_2);
  return;
}
