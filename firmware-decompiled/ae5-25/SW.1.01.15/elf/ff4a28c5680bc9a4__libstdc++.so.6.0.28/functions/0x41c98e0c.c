// 功能：通过过程链接表转发对 std::numpunct::~numpunct 的调用。
// 名称：~numpunct
// 地址：0x41c98e0c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __thiscall std::numpunct<wchar_t>::~numpunct(numpunct<wchar_t> *this)

{
  ~numpunct(this);
  return;
}
