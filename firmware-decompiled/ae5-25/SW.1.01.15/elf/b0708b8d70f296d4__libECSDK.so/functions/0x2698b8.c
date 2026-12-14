// 功能：实现 do_in：处理相关业务逻辑；调用 FUN_00269818，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：do_in
// 地址：0x2698b8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__codecvt_utf16_base<wchar_t>::do_in(__mbstate_t&, char const*, char const*, char const*&,
   wchar_t*, wchar_t*, wchar_t*&) const */

int __thiscall
std::__codecvt_utf16_base<wchar_t>::do_in
          (__codecvt_utf16_base<wchar_t> *this,__mbstate_t *param_1,char *param_2,char *param_3,
          char **param_4,wchar_t *param_5,wchar_t *param_6,wchar_t **param_7)

{
  int iVar1;
  char *local_28;
  char *local_24;
  wchar_t *local_20;
  wchar_t *local_1c;

  local_1c = param_6;
  local_20 = param_5;
  local_28 = param_2;
  local_24 = param_3;
  iVar1 = FUN_00269818(&local_28,&local_20,*(undefined4 *)(this + 0xc),*(undefined4 *)(this + 0x10))
  ;
  *param_4 = local_28;
  *param_7 = local_20;
  if ((iVar1 == 0) && (local_28 != param_3)) {
    iVar1 = 2;
  }
  return iVar1;
}
