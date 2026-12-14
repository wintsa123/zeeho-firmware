// 功能：实现 do_in：处理相关业务逻辑；调用 FUN_00269c88、FUN_00268fa4，操作全局量 LAB_00269d40，根据条件分支处理，包含循环遍历。
// 名称：do_in
// 地址：0x269ccc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__codecvt_utf8_utf16_base<char32_t>::do_in(__mbstate_t&, char const*, char const*, char
   const*&, char32_t*, char32_t*, char32_t*&) const */

undefined4 __thiscall
std::__codecvt_utf8_utf16_base<char32_t>::do_in
          (__codecvt_utf8_utf16_base<char32_t> *this,__mbstate_t *param_1,char *param_2,
          char *param_3,char **param_4,wchar32 *param_5,wchar32 *param_6,wchar32 **param_7)

{
  char *pcVar1;
  wchar32 wVar2;
  undefined4 uVar3;
  wchar32 wVar4;
  wchar32 *pwVar5;
  char *local_20;
  char *pcStack_1c;

  wVar4 = *(wchar32 *)(this + 8);
  local_20 = param_2;
  pcStack_1c = param_3;
  if (*(int *)(this + 0xc) << 0x1d < 0) {
    FUN_00269c88(&local_20);
  }
  pwVar5 = param_5;
  if (pcStack_1c != local_20) {
    do {
      pcVar1 = local_20;
      pwVar5 = param_5;
      if (param_6 == param_5) break;
      wVar2 = FUN_00268fa4(&local_20,wVar4);
      if (wVar2 == L'\xfffffffe') {
        uVar3 = 1;
        goto LAB_00269d40;
      }
      if ((uint)wVar4 < (uint)wVar2) {
        uVar3 = 2;
        goto LAB_00269d40;
      }
      if ((uint)wVar2 < 0x10000) {
        *param_5 = wVar2;
        pwVar5 = param_5 + 1;
      }
      else {
        if ((int)param_6 - (int)param_5 == 4) {
          uVar3 = 1;
          local_20 = pcVar1;
          goto LAB_00269d40;
        }
        pwVar5 = param_5 + 2;
        *param_5 = ((uint)wVar2 >> 10) - 0x2840 & 0xffff;
        param_5[1] = (wVar2 & 0x3ffU) - 0x2400U & 0xffff;
      }
      param_5 = pwVar5;
    } while (pcStack_1c != local_20);
  }
  uVar3 = 0;
  param_5 = pwVar5;
LAB_00269d40:
  *param_4 = local_20;
  *param_7 = param_5;
  return uVar3;
}
