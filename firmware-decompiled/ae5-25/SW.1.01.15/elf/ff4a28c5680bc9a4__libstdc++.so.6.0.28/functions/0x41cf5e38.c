// 功能：功能未能确认；通过 *param_2 + 0xc 处的函数指针间接调用。
// 名称：put
// 地址：0x41cf5e38
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::num_put<char, std::ostreambuf_iterator<char, std::char_traits<char> >
   >::put(std::ostreambuf_iterator<char, std::char_traits<char> >, std::ios_base&, char, long) const
    */

undefined4
std::num_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>::put
          (undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
          undefined1 param_6,undefined4 param_7)

{
  if (*(code **)(*param_2 + 0xc) == do_put) {
    _M_insert_int<long>(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
    return param_1;
  }
  (**(code **)(*param_2 + 0xc))(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  return param_1;
}
