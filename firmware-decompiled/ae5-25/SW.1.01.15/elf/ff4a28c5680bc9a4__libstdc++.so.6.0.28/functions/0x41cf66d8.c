// 功能：实现 do_put：设置、写入或发送数据；调用 _M_insert_int<unsigned_long_long>。
// 名称：do_put
// 地址：0x41cf66d8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::num_put<char, std::ostreambuf_iterator<char, std::char_traits<char> >
   >::do_put(std::ostreambuf_iterator<char, std::char_traits<char> >, std::ios_base&, char, unsigned
   long long) const */

undefined4
std::num_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>::do_put
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined1 param_6,undefined4 param_7,undefined4 param_8)

{
  _M_insert_int<unsigned_long_long>(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8)
  ;
  return param_1;
}
