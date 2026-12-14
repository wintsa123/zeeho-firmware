// 功能：实现 do_out：处理相关业务逻辑；调用 FUN_0026942c，操作全局量 LAB_0026a290，根据条件分支处理，包含循环遍历。
// 名称：do_out
// 地址：0x26a24c
// 组件：libECSDK.so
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
  char *local_28;
  char *pcStack_24;

  local_28 = param_5;
  pcStack_24 = param_6;
  if (param_2 == param_3) {
    uVar2 = 0;
  }
  else if ((uint)*param_2 < 0x110000) {
    do {
      iVar1 = FUN_0026942c(&local_28);
      if (iVar1 == 0) {
        uVar2 = 1;
        goto LAB_0026a290;
      }
      param_2 = param_2 + 1;
      if (param_2 == param_3) {
        uVar2 = 0;
        goto LAB_0026a290;
      }
    } while ((uint)*param_2 < 0x110000);
    uVar2 = 2;
  }
  else {
    uVar2 = 2;
  }
LAB_0026a290:
  *param_4 = param_2;
  *param_7 = local_28;
  return uVar2;
}
