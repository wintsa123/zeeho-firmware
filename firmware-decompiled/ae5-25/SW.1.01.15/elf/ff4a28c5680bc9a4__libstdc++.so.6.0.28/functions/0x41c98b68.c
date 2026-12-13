// 功能：通过过程链接表转发对 std::__timepunct::_M_put 的调用。
// 名称：_M_put
// 地址：0x41c98b68
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __thiscall
std::__timepunct<wchar_t>::_M_put
          (__timepunct<wchar_t> *this,wchar_t *param_1,uint param_2,wchar_t *param_3,tm *param_4)

{
  _M_put(this,param_1,param_2,param_3,param_4);
  return;
}
