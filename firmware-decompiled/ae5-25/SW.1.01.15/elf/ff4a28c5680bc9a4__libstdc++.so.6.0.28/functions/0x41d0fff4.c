// 功能：实现 _M_pad：处理相关业务逻辑；调用 _S_pad，读写参数对象字段。
// 名称：_M_pad
// 地址：0x41d0fff4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::num_put<wchar_t, std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::_M_pad(wchar_t, int, std::ios_base&, wchar_t*, wchar_t const*, int&) const */

void __thiscall
std::num_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::_M_pad
          (num_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>> *this,
          wchar_t param_1,int param_2,ios_base *param_3,wchar_t *param_4,wchar_t *param_5,
          int *param_6)

{
  __pad<wchar_t,std::char_traits<wchar_t>>::_S_pad(param_3,param_1,param_4,param_5,param_2,*param_6)
  ;
  *param_6 = param_2;
  return;
}
