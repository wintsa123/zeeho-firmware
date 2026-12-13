// 功能：功能未能确认；函数体调用了 FUN_00269818。
// 名称：do_in
// 地址：0x269880
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__codecvt_utf16_base<char32_t>::do_in(__mbstate_t&, char const*, char const*, char const*&,
   char32_t*, char32_t*, char32_t*&) const */

int __thiscall
std::__codecvt_utf16_base<char32_t>::do_in
          (__codecvt_utf16_base<char32_t> *this,__mbstate_t *param_1,char *param_2,char *param_3,
          char **param_4,wchar32 *param_5,wchar32 *param_6,wchar32 **param_7)

{
  int iVar1;
  char *local_28;
  char *local_24;
  wchar32 *local_20;
  wchar32 *local_1c;

  local_1c = param_6;
  local_20 = param_5;
  local_28 = param_2;
  local_24 = param_3;
  iVar1 = FUN_00269818(&local_28,&local_20,*(undefined4 *)(this + 8),*(undefined4 *)(this + 0xc));
  *param_4 = local_28;
  *param_7 = local_20;
  if ((iVar1 == 0) && (local_28 != param_3)) {
    iVar1 = 2;
  }
  return iVar1;
}
