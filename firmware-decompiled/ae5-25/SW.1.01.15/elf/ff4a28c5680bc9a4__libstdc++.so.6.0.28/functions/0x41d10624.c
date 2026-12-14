// 功能：实现 do_put：设置、写入或发送数据；调用 _M_insert_float<long_double>。
// 名称：do_put
// 地址：0x41d10624
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::num_put<wchar_t, std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::do_put(std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, std::ios_base&, wchar_t,
   long double) const */

undefined4
std::num_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::do_put
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6)

{
  _M_insert_float<long_double>(param_1,param_2,param_3,param_4,param_5,param_6,0x4c);
  return param_1;
}
