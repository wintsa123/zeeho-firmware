// 功能：实现 do_in：处理相关业务逻辑；调用 FUN_0026a160，读写参数对象字段，返回处理结果。
// 名称：do_in
// 地址：0x26a1ec
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__codecvt_utf8_base<char32_t>::do_in(__mbstate_t&, char const*, char const*, char const*&,
   char32_t*, char32_t*, char32_t*&) const */

void __thiscall
std::__codecvt_utf8_base<char32_t>::do_in
          (__codecvt_utf8_base<char32_t> *this,__mbstate_t *param_1,char *param_2,char *param_3,
          char **param_4,wchar32 *param_5,wchar32 *param_6,wchar32 **param_7)

{
  char *local_20;
  char *local_1c;
  wchar32 *local_18;
  wchar32 *pwStack_14;

  local_18 = param_5;
  pwStack_14 = param_6;
  local_20 = param_2;
  local_1c = param_3;
  FUN_0026a160(&local_20,&local_18,*(undefined4 *)(this + 8),*(undefined4 *)(this + 0xc));
  *param_4 = local_20;
  *param_7 = local_18;
  return;
}
