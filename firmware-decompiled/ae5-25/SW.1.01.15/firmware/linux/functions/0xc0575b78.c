// 功能：功能未能确认；可见对 disableIRQinterrupts、_PrintString_constprop_0 的调用。
// 名称：_Print
// 地址：0xc0575b78
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _Print(undefined4 param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;

  piVar2 = _DAT_c084976c;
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
  if ((*param_3 == '-') && (param_3[1] == '-')) {
    iVar1 = *piVar2 + -2;
    *piVar2 = iVar1;
  }
  else {
    iVar1 = *piVar2;
  }
  _PrintString_constprop_0(iVar1,param_3,param_4);
  if ((*param_3 == '+') && (param_3[1] == '+')) {
    *piVar2 = *piVar2 + 2;
  }
  return;
}
