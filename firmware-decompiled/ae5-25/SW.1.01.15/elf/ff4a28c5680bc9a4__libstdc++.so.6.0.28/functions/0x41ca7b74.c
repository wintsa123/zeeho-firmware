// 功能：功能未能确认。
// 名称：do_length
// 地址：0x41ca7b74
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::codecvt<char, char, __mbstate_t>::do_length(__mbstate_t&, char const*, char const*, unsigned
   int) const */

uint __thiscall
std::codecvt<char,char,__mbstate_t>::do_length
          (codecvt<char,char,__mbstate_t> *this,__mbstate_t *param_1,char *param_2,char *param_3,
          uint param_4)

{
  if ((uint)((int)param_3 - (int)param_2) <= param_4) {
    param_4 = (int)param_3 - (int)param_2;
  }
  return param_4;
}
