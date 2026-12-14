// 功能：实现 do_out：处理相关业务逻辑；调用 FUN_41cb6678，读写参数对象字段，返回处理结果。
// 名称：do_out
// 地址：0x41cb66bc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__codecvt_utf8_base<char32_t>::do_out(__mbstate_t&, char32_t const*, char32_t const*,
   char32_t const*&, char*, char*, char*&) const */

void __thiscall
std::__codecvt_utf8_base<char32_t>::do_out
          (__codecvt_utf8_base<char32_t> *this,__mbstate_t *param_1,wchar32 *param_2,
          wchar32 *param_3,wchar32 **param_4,char *param_5,char *param_6,char **param_7)

{
  wchar32 *local_28;
  wchar32 *pwStack_24;
  char *local_20;
  char *pcStack_1c;

  local_20 = param_5;
  pcStack_1c = param_6;
  local_28 = param_2;
  pwStack_24 = param_3;
  FUN_41cb6678(&local_28,&local_20,*(undefined4 *)(this + 8),*(undefined4 *)(this + 0xc));
  *param_4 = local_28;
  *param_7 = local_20;
  return;
}
