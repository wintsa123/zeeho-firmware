// 功能：通过过程链接表转发对 std::less::operator() 的调用。
// 名称：operator()
// 地址：0x2fb524
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::less<char_const*>::operator()(less<char_const*> *this,char *param_1,char *param_2)

{
  operator()(this,param_1,param_2);
  return;
}
