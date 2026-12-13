// 功能：功能未能确认；可见对 disableIRQinterrupts、_PrintString_constprop_0 的调用。
// 名称：gckOS_PrintN
// 地址：0xc0575c14
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void gckOS_PrintN(undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 *apuStack_24 [2];
  undefined4 uStack_8;
  undefined4 uStack_4;

  piVar2 = _DAT_c084976c;
  apuStack_24[0] = &uStack_8;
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
  if ((*param_2 == '-') && (param_2[1] == '-')) {
    iVar1 = *piVar2 + -2;
    *piVar2 = iVar1;
  }
  else {
    iVar1 = *piVar2;
  }
  uStack_8 = param_3;
  uStack_4 = param_4;
  _PrintString_constprop_0(iVar1,param_2,apuStack_24);
  if ((*param_2 == '+') && (param_2[1] == '+')) {
    *piVar2 = *piVar2 + 2;
  }
  return;
}
