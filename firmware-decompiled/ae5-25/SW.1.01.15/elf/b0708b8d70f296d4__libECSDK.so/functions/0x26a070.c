// 功能：功能未能确认；函数体调用了 FUN_00269f4c。
// 名称：do_in
// 地址：0x26a070
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__codecvt_utf8_base<char16_t>::do_in(__mbstate_t&, char const*, char const*, char const*&,
   char16_t*, char16_t*, char16_t*&) const */

void __thiscall
std::__codecvt_utf8_base<char16_t>::do_in
          (__codecvt_utf8_base<char16_t> *this,__mbstate_t *param_1,char *param_2,char *param_3,
          char **param_4,wchar16 *param_5,wchar16 *param_6,wchar16 **param_7)

{
  uint uVar1;
  char *local_28;
  char *local_24;
  wchar16 *local_20;
  wchar16 *pwStack_1c;

  uVar1 = *(uint *)(this + 8);
  if (0xfffe < uVar1) {
    uVar1 = 0xffff;
  }
  local_20 = param_5;
  pwStack_1c = param_6;
  local_28 = param_2;
  local_24 = param_3;
  FUN_00269f4c(&local_28,&local_20,uVar1,*(uint *)(this + 0xc) & 6 | 1,1);
  *param_4 = local_28;
  *param_7 = local_20;
  return;
}
