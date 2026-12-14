// 功能：实现 do_unshift：处理相关业务逻辑；读写参数对象字段，返回处理结果。
// 名称：do_unshift
// 地址：0x41cb5d04
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::codecvt<char32_t, char8_t, __mbstate_t>::do_unshift(__mbstate_t&, char8_t*, char8_t*,
   char8_t*&) const */

undefined4 __thiscall
std::codecvt<char32_t,char8_t,__mbstate_t>::do_unshift
          (codecvt<char32_t,char8_t,__mbstate_t> *this,__mbstate_t *param_1,uchar *param_2,
          uchar *param_3,uchar **param_4)

{
  *param_4 = param_2;
  return 3;
}
