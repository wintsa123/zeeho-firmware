// 功能：实现 do_out：处理相关业务逻辑；调用 FUN_41cb651c、FUN_41cb6398，操作全局量 LAB_41cb6bd2、LAB_41cb6b9a，根据条件分支处理，包含循环遍历。
// 名称：do_out
// 地址：0x41cb6b48
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__codecvt_utf8_utf16_base<char32_t>::do_out(__mbstate_t&, char32_t const*, char32_t const*,
   char32_t const*&, char*, char*, char*&) const */

undefined4 __thiscall
std::__codecvt_utf8_utf16_base<char32_t>::do_out
          (__codecvt_utf8_utf16_base<char32_t> *this,__mbstate_t *param_1,wchar32 *param_2,
          wchar32 *param_3,wchar32 **param_4,char *param_5,char *param_6,char **param_7)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  wchar32 wVar4;
  wchar32 wVar5;
  char *local_28;
  char *pcStack_24;

  wVar5 = *(wchar32 *)(this + 8);
  local_28 = param_5;
  pcStack_24 = param_6;
  if ((*(int *)(this + 0xc) << 0x1e < 0) && (iVar1 = FUN_41cb651c(&local_28), iVar1 == 0)) {
LAB_41cb6bd2:
    uVar3 = 1;
  }
  else {
    for (; param_2 != param_3; param_2 = param_2 + iVar1) {
      wVar4 = *param_2;
      iVar1 = 1;
      if ((uint)(wVar4 + L'\xffff2800') < 0x400) {
        iVar1 = 2;
        if (1 < (uint)((int)param_3 - (int)param_2 >> 2)) {
          wVar4 = param_2[1] + L'\xfca02400' + wVar4 * 0x400;
          if ((uint)(param_2[1] + L'\xffff2400') < 0x400) goto LAB_41cb6b9a;
LAB_41cb6bce:
          uVar3 = 2;
          goto LAB_41cb6bd4;
        }
        break;
      }
      if ((uint)(wVar4 + L'\xffff2400') < 0x400) goto LAB_41cb6bce;
LAB_41cb6b9a:
      if ((uint)wVar5 < (uint)wVar4) goto LAB_41cb6bce;
      iVar2 = FUN_41cb6398(&local_28);
      if (iVar2 == 0) goto LAB_41cb6bd2;
    }
    uVar3 = 0;
  }
LAB_41cb6bd4:
  *param_4 = param_2;
  *param_7 = local_28;
  return uVar3;
}
