// 功能：通过过程链接表转发对 std::__cxx11::moneypunct::~moneypunct 的调用。
// 名称：~moneypunct
// 地址：0xe292c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __thiscall
std::__cxx11::moneypunct<wchar_t,false>::~moneypunct(moneypunct<wchar_t,false> *this)

{
  ~moneypunct(this);
  return;
}
