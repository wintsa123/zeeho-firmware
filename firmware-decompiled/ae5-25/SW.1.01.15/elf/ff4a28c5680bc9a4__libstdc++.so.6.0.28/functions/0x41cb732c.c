// 功能：实现 do_in：处理相关业务逻辑；调用 FUN_41cb72a0，读写参数对象字段，返回处理结果。
// 名称：do_in
// 地址：0x41cb732c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__codecvt_utf8_base<char32_t>::do_in(__mbstate_t&, char const*, char const*, char const*&,
   char32_t*, char32_t*, char32_t*&) const */

void __thiscall
std::__codecvt_utf8_base<char32_t>::do_in
          (__codecvt_utf8_base<char32_t> *this,__mbstate_t *param_1,char *param_2,char *param_3,
          char **param_4,wchar32 *param_5,wchar32 *param_6,wchar32 **param_7)

{
  char *local_28;
  char *pcStack_24;
  wchar32 *local_20;
  wchar32 *pwStack_1c;

  local_20 = param_5;
  pwStack_1c = param_6;
  local_28 = param_2;
  pcStack_24 = param_3;
  FUN_41cb72a0(&local_28,&local_20,*(undefined4 *)(this + 8),*(undefined4 *)(this + 0xc));
  *param_4 = local_28;
  *param_7 = local_20;
  return;
}
