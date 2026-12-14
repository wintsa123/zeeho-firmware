// 功能：实现 do_out：处理相关业务逻辑；调用 FUN_00269720，读写参数对象字段，返回处理结果。
// 名称：do_out
// 地址：0x2697a4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__codecvt_utf8_base<wchar_t>::do_out(__mbstate_t&, wchar_t const*, wchar_t const*, wchar_t
   const*&, char*, char*, char*&) const */

void __thiscall
std::__codecvt_utf8_base<wchar_t>::do_out
          (__codecvt_utf8_base<wchar_t> *this,__mbstate_t *param_1,wchar_t *param_2,wchar_t *param_3
          ,wchar_t **param_4,char *param_5,char *param_6,char **param_7)

{
  char *local_20;
  char *pcStack_1c;
  wchar_t *local_18;
  wchar_t *local_14;

  local_20 = param_5;
  pcStack_1c = param_6;
  local_18 = param_2;
  local_14 = param_3;
  FUN_00269720(&local_18,&local_20,*(undefined4 *)(this + 0xc),*(undefined4 *)(this + 0x10));
  *param_4 = local_18;
  *param_7 = local_20;
  return;
}
