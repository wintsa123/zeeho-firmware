// 功能：通过过程链接表转发对 std::__timepunct::__timepunct 的调用。
// 名称：__timepunct
// 地址：0xe9aa8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __thiscall
std::__timepunct<wchar_t>::__timepunct
          (__timepunct<wchar_t> *this,__timepunct_cache *param_1,uint param_2)

{
  __timepunct(this,param_1,param_2);
  return;
}
