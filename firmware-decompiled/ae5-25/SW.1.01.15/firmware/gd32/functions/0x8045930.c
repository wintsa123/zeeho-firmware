// 功能：功能未能确认；涉及车辆状态管理，日志含“SLowBeamStatus=%d”；写入全局状态 0x2000e539、0x2000e6d6；可见读取计时值。
// 名称：FUN_08045930
// 地址：0x8045930
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x08045a20) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08045930(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  bool bVar5;

  iVar1 = FUN_0803c0d8(4);
  iVar2 = FUN_08021584();
  if (iVar2 != 9) {
    iVar1 = FUN_080458c8();
    bVar5 = true;
    if (iVar1 != 1) {
      if (DAT_2000e604 == '\v') {
        bVar5 = true;
      }
      else {
        bVar5 = false;
      }
    }
    goto LAB_0804595a;
  }
  iVar2 = FUN_08021ef0();
  if (iVar2 == 0) {
    DAT_2000e539 = DAT_2000e542;
    if (iVar1 != 0) {
      uVar4 = 1;
      goto LAB_080459d6;
    }
    uVar4 = 1;
LAB_0804597c:
    iVar1 = FUN_0803e584();
    if ((2000 < (uint)(iVar1 - _DAT_2000e6d8)) && (DAT_2000e6d6 == '\0')) {
      DAT_2000e6d6 = '\x01';
      iVar1 = FUN_08021ef0();
      uVar3 = iVar1 + 1U & 1;
      if ((int)(iVar1 + 1U) < 0) {
        uVar3 = -uVar3;
      }
      FUN_08021e88(uVar3 & 0xff);
    }
  }
  else {
    if (iVar1 == 0) {
      uVar4 = 0;
      if (DAT_2000e714 == '\0') {
        DAT_2000e714 = '\x01';
        _DAT_2000e710 = FUN_0803e584();
      }
      goto LAB_0804597c;
    }
    if (DAT_2000e714 == '\x01') {
      iVar1 = FUN_0803e584();
      if ((uint)(iVar1 - _DAT_2000e710) < 1000) {
        DAT_2000e539 = DAT_2000e539 + 1 & 1;
        FUN_080206f0(2,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                     ,0x14f6,"SLowBeamStatus=%d",DAT_2000e539);
      }
      DAT_2000e714 = '\0';
    }
    uVar4 = 0;
LAB_080459d6:
    DAT_2000e6d6 = '\0';
    _DAT_2000e6d8 = FUN_0803e584();
  }
  if (DAT_2000e539 == 1) {
    iVar1 = FUN_08021584();
    bVar5 = iVar1 != 5;
  }
  else {
    bVar5 = false;
  }
  FUN_0802b5dc(uVar4);
  FUN_0802b82c(bVar5);
LAB_0804595a:
  FUN_0801c59c(bVar5);
  FUN_08040ec0(bVar5);
  return;
}
