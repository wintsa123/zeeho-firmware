// 功能：实现 do_put：设置、写入或发送数据；调用 _M_insert_float<long_double>。
// 名称：do_put
// 地址：0x41cf5b54
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::num_put<char, std::ostreambuf_iterator<char, std::char_traits<char> >
   >::do_put(std::ostreambuf_iterator<char, std::char_traits<char> >, std::ios_base&, char, long
   double) const */

undefined4
std::num_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>::do_put
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined1 param_6)

{
  _M_insert_float<long_double>(param_1,param_2,param_3,param_4,param_5,param_6,0x4c);
  return param_1;
}
