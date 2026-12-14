// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00015ad8、FUN_00034170、FUN_0003ded8、FUN_0003cd9c，使用字符串 "CheckForSoonToExpireRecords: %s: rroriginaltt…"，并访问全局量 DAT_0006414c，根据条件分支处理。
// 名称：FUN_00015ce8
// 地址：0x15ce8
// 组件：mdnsd
// 反编译器：Ghidra 12.2

uint FUN_00015ce8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined1 *param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;

  uVar8 = *(int *)(param_1 + 0x234) + 0xf0000000;
  iVar4 = *(int *)(param_1 + 0x234) + DAT_0006414c;
  iVar1 = FUN_00015ad8(param_1,param_4,param_3,param_2);
  if (param_5 != (undefined1 *)0x0) {
    *param_5 = 0;
  }
  piVar5 = (int *)0x0;
  if (iVar1 != 0) {
    piVar5 = *(int **)(iVar1 + 8);
  }
  uVar6 = uVar8;
  for (; piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
    iVar1 = piVar5[3];
    if ((((param_5 == (undefined1 *)0x0) || (piVar5[7] != 0)) || (piVar5[0x11] != 0)) ||
       ((iVar1 == 0 ||
        (uVar7 = (uint)((iVar1 + -2) * 4) / 5,
        (int)((*(int *)(param_1 + 0x234) - piVar5[0xd]) - DAT_0006414c * uVar7) < 0)))) {
      uVar7 = DAT_0006414c * iVar1 + piVar5[0xd];
      if ((-1 < (int)(iVar4 - uVar7)) &&
         (iVar1 = uVar6 - uVar7, uVar6 = uVar6 & ~(iVar1 >> 0x20), iVar1 < 0)) {
        uVar6 = uVar7;
      }
    }
    else {
      if (DAT_0007ad18 != 0) {
        uVar2 = FUN_00034170(piVar5 + 1,piVar5[9] + 4,param_1 + 0x2f);
        uVar3 = FUN_0003ded8(*(int *)(param_1 + 0x234) - piVar5[0xd],DAT_0006414c);
        FUN_0003cd9c(3,
                     "CheckForSoonToExpireRecords: %s: rroriginalttl %u, unadjustedTTL %u, currentTTL %u"
                     ,uVar2,piVar5[3],uVar7,uVar3);
      }
      *param_5 = 1;
    }
  }
  if ((int)(uVar6 - uVar8) < 1) {
    uVar6 = 0;
  }
  else if (uVar6 == 0) {
    uVar6 = 1;
  }
  return uVar6;
}
