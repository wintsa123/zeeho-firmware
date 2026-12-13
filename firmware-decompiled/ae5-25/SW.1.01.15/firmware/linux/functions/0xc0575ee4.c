// 功能：功能未能确认；可见对 disableIRQinterrupts、_PrintString_constprop_0 的调用。
// 名称：gckOS_DebugTraceZoneN
// 地址：0xc0575ee4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void gckOS_DebugTraceZoneN(uint param_1,uint param_2,undefined4 param_3,char *param_4)

{
  int iVar1;
  int *piVar2;
  undefined1 auStack_9c [128];

  piVar2 = _DAT_c084976c;
  if ((_DAT_c0849778 < param_1) || ((param_2 & _DAT_c084977c) == 0)) {
    return;
  }
  disableIRQinterrupts();
  if (_DAT_c084976c == (int *)0x0) {
    if (_DAT_c0849770 == (undefined1 *)0x0) {
      _DAT_c084976c = (int *)&DAT_c0849760;
      piVar2 = (int *)&DAT_c0849760;
    }
    else {
      *(undefined1 **)(_DAT_c0849770 + 8) = &DAT_c0849760;
    }
    _DAT_c0849764 = _DAT_c0849770;
    _DAT_c0849770 = &DAT_c0849760;
    _DAT_c0849768 = 0;
  }
  if ((*param_4 == '-') && (param_4[1] == '-')) {
    iVar1 = *piVar2 + -2;
    *piVar2 = iVar1;
  }
  else {
    iVar1 = *piVar2;
  }
  _PrintString_constprop_0(iVar1,param_4,auStack_9c + 0x80);
  if ((*param_4 == '+') && (param_4[1] == '+')) {
    *piVar2 = *piVar2 + 2;
  }
  return;
}
