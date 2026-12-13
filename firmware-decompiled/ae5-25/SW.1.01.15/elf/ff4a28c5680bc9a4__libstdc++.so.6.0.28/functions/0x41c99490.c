// 功能：通过过程链接表转发对 std::num_put::_M_group_float 的调用。
// 名称：_M_group_float
// 地址：0x41c99490
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __thiscall
std::num_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::_M_group_float
          (num_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>> *this,
          char *param_1,uint param_2,wchar_t param_3,wchar_t *param_4,wchar_t *param_5,
          wchar_t *param_6,int *param_7)

{
  _M_group_float(this,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  return;
}
