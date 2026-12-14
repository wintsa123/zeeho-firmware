// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007b4ac、FUN_0007b478、FUN_0007b508，操作全局量 DAT_000d9a80，根据条件分支处理，包含循环遍历。
// 名称：FUN_0007b568
// 地址：0x7b568
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0007b568(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;

  piVar1 = DAT_000d9a80;
  iVar10 = DAT_000d9a80[1];
  iVar7 = DAT_000d9a80[2];
  uVar6 = iVar10 - 1;
  if (-1 < (int)(iVar7 - 1U | uVar6)) {
    iVar12 = DAT_000d9a80[3];
    iVar9 = DAT_000d9a80[4];
    uVar2 = FUN_0007b4ac((DAT_000d9a80[5] & 0x1ffU) >> 1,(DAT_000d9a80[6] & 0x1ffU) >> 1,
                         (DAT_000d9a80[7] & 0x1ffU) >> 1);
    iVar14 = piVar1[0x44] * iVar12;
    iVar5 = piVar1[0x3e] * iVar9 + iVar14 + *piVar1;
    iVar14 = *piVar1 + piVar1[0x3e] * (iVar9 + iVar7 + -1) + iVar14;
    do {
      FUN_0007b478(iVar5,uVar2);
      FUN_0007b478(iVar14,extraout_r2);
      iVar3 = piVar1[0x44];
      uVar6 = uVar6 - 1;
      iVar14 = iVar14 + iVar3;
      iVar5 = iVar5 + iVar3;
      uVar2 = extraout_r2_00;
    } while (-1 < (int)uVar6);
    iVar13 = piVar1[3] * iVar3 + piVar1[0x3e] * piVar1[4] + *piVar1;
    iVar5 = piVar1[2] + -1;
    iVar14 = *piVar1 + iVar3 * (piVar1[1] + piVar1[3] + -1) + piVar1[0x3e] * piVar1[4];
    do {
      FUN_0007b478(iVar13,uVar2);
      FUN_0007b478(iVar14,extraout_r2_01);
      iVar5 = iVar5 + -1;
      iVar13 = iVar13 + piVar1[0x3e];
      iVar14 = iVar14 + piVar1[0x3e];
      uVar2 = extraout_r2_02;
    } while (-1 < iVar5);
    uVar11 = iVar10 - 3;
    uVar6 = iVar7 - 3;
    if (-1 < (int)(uVar11 | uVar6)) {
      iVar12 = iVar12 + 1;
      iVar9 = iVar9 + 1;
      iVar7 = iVar12;
      uVar8 = uVar6;
      if (param_1 != 0) {
        iVar7 = (param_1 * uVar11) / 100 + iVar12;
        iVar10 = iVar9;
        if (uVar6 == 0) {
          uVar8 = 1;
        }
        for (; -1 < (int)uVar6; uVar6 = uVar6 - 1) {
          uVar4 = (uVar6 * 100) / uVar8 + 100 & 0xff;
          FUN_0007b508(iVar12,iVar10,iVar7,iVar10,uVar4,uVar4,uVar4);
          iVar10 = iVar10 + 1;
        }
      }
      FUN_0007b508(iVar7,iVar9,uVar11 + iVar12,iVar9 + uVar8,(char)piVar1[5],(char)piVar1[6],
                   (char)piVar1[7]);
    }
  }
  return;
}
