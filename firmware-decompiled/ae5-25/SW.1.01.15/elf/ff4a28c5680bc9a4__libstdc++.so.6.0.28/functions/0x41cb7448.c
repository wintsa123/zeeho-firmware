// 功能：实现 do_out：处理相关业务逻辑；调用 FUN_41cb6398，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：do_out
// 地址：0x41cb7448
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::codecvt<char32_t, char, __mbstate_t>::do_out(__mbstate_t&, char32_t const*, char32_t const*,
   char32_t const*&, char*, char*, char*&) const */

undefined4 __thiscall
std::codecvt<char32_t,char,__mbstate_t>::do_out
          (codecvt<char32_t,char,__mbstate_t> *this,__mbstate_t *param_1,wchar32 *param_2,
          wchar32 *param_3,wchar32 **param_4,char *param_5,char *param_6,char **param_7)

{
  int iVar1;
  undefined4 uVar2;
  wchar32 *pwVar3;
  char *local_28;
  char *pcStack_24;

  local_28 = param_5;
  pcStack_24 = param_6;
  if (param_2 == param_3) {
    uVar2 = 0;
  }
  else {
    while (pwVar3 = param_2 + 1, (uint)*param_2 < 0x110000) {
      iVar1 = FUN_41cb6398(&local_28);
      if (iVar1 == 0) {
        *param_4 = param_2;
        *param_7 = local_28;
        return 1;
      }
      param_2 = pwVar3;
      if (param_3 == pwVar3) {
        *param_4 = pwVar3;
        *param_7 = local_28;
        return 0;
      }
    }
    uVar2 = 2;
  }
  *param_4 = param_2;
  *param_7 = local_28;
  return uVar2;
}
