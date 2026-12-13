// 功能：功能未能确认；可见对 disableIRQinterrupts、_PrintString_constprop_0 的调用。
// 名称：gckOS_DumpBuffer
// 地址：0xc0575cc0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void gckOS_DumpBuffer(undefined4 param_1,char *param_2,uint param_3,int param_4)

{
  undefined4 *puVar1;
  undefined4 auStack_28 [3];

  if (param_4 == 5) {
    if (((param_3 < 3) || (*param_2 != '@')) || (param_2[1] != '[')) {
      if (param_2 != (char *)0x0) goto LAB_c0575d4a;
    }
    else {
      disableIRQinterrupts();
      _DAT_c0849774 = 1;
      if (param_2 == (char *)0x0) goto LAB_c0575d06;
LAB_c0575d4a:
      if (_DAT_c084976c == (undefined4 *)0x0) goto LAB_c0575d5a;
      _PrintString_constprop_0(*_DAT_c084976c,param_2,0);
    }
  }
  else {
    disableIRQinterrupts();
    _DAT_c0849774 = 0;
    if (param_2 == (char *)0x0) {
      _DAT_c0849774 = 0;
      return;
    }
    puVar1 = _DAT_c084976c;
    if (_DAT_c084976c == (undefined4 *)0x0) {
LAB_c0575d5a:
      if (_DAT_c0849770 == (undefined1 *)0x0) {
        _DAT_c084976c = (undefined4 *)&DAT_c0849760;
        puVar1 = (undefined4 *)&DAT_c0849760;
      }
      else {
        *(undefined1 **)(_DAT_c0849770 + 8) = &DAT_c0849760;
        puVar1 = (undefined4 *)0x0;
      }
      _DAT_c0849764 = _DAT_c0849770;
      _DAT_c0849770 = &DAT_c0849760;
      _DAT_c0849768 = 0;
      if (param_4 == 5) {
        _PrintString_constprop_0(*puVar1,param_2,0);
        goto LAB_c0575d02;
      }
    }
    gckOS_GetPhysicalAddress(param_1,param_2,auStack_28);
    _PrintBuffer_constprop_0(*puVar1,param_2,auStack_28[0],param_3,param_4);
  }
LAB_c0575d02:
  if (_DAT_c0849774 == 0) {
    return;
  }
LAB_c0575d06:
  if (((4 < param_3) && (*param_2 == ']')) &&
     ((param_2[1] == ' ' && ((param_2[2] == '-' && (param_2[3] == '-')))))) {
    _DAT_c0849774 = 0;
  }
  return;
}
