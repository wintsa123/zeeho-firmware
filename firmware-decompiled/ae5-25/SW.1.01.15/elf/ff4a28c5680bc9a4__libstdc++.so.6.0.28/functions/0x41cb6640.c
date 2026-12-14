// 功能：实现 do_out：处理相关业务逻辑；调用 FUN_41cb654c，读写参数对象字段，返回处理结果。
// 名称：do_out
// 地址：0x41cb6640
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::codecvt<char16_t, char, __mbstate_t>::do_out(__mbstate_t&, char16_t const*, char16_t const*,
   char16_t const*&, char*, char*, char*&) const */

void __thiscall
std::codecvt<char16_t,char,__mbstate_t>::do_out
          (codecvt<char16_t,char,__mbstate_t> *this,__mbstate_t *param_1,wchar16 *param_2,
          wchar16 *param_3,wchar16 **param_4,char *param_5,char *param_6,char **param_7)

{
  wchar16 *local_20;
  wchar16 *local_1c;
  char *local_18;
  char *local_14;

  local_18 = param_5;
  local_14 = param_6;
  local_20 = param_2;
  local_1c = param_3;
  FUN_41cb654c(&local_20,&local_18,0x10ffff,0);
  *param_4 = local_20;
  *param_7 = local_18;
  return;
}
