// 功能：功能未能确认；写入全局状态 0x2000e8b0、0x20000610；检查 param_1 < 0x20。
// 名称：FUN_0804c970
// 地址：0x804c970
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0804c970(uint param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_lr;
  undefined1 *puVar5;

  piVar1 = _DAT_20000610;
  puVar5 = &DAT_20000610;
  if (param_1 < 0x20) {
    iVar2 = _DAT_20000610[0x11];
    if ((iVar2 == 0) || (pcVar4 = *(code **)(iVar2 + param_1 * 4), pcVar4 == (code *)0x0)) {
      uVar3 = thunk_FUN_0804ca1c(_DAT_20000610);
      _DAT_2000e8b0 = 0;
      iVar2 = FUN_0804ca3c(uVar3,param_1,param_1,0,puVar5,unaff_r4,unaff_r5,unaff_lr);
      if ((iVar2 == -1) && (_DAT_2000e8b0 != 0)) {
        *piVar1 = _DAT_2000e8b0;
      }
      return iVar2;
    }
    if (pcVar4 != (code *)0x1) {
      if (pcVar4 == (code *)0xffffffff) {
        *_DAT_20000610 = 0x16;
        return 1;
      }
      *(undefined4 *)(iVar2 + param_1 * 4) = 0;
      (*pcVar4)(param_1);
    }
    iVar2 = 0;
  }
  else {
    *_DAT_20000610 = 0x16;
    iVar2 = -1;
  }
  return iVar2;
}
