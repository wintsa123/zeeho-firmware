// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00024064、FUN_00032d88，操作全局量 LAB_000332dc、DAT_00085934，根据条件分支处理，包含循环遍历。
// 名称：FUN_00033288
// 地址：0x33288
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_00033288(int param_1,int *param_2,byte *param_3,undefined4 param_4,byte *param_5,
                undefined4 param_6)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  byte *pbVar10;

  uVar9 = (uint)param_3[1];
  uVar7 = (uint)param_5[1];
  uVar3 = uVar9;
  if (7 < uVar9) {
    uVar3 = uVar7;
  }
  if (uVar3 < 8) {
    bVar1 = *param_3;
    bVar2 = *param_5;
    pbVar6 = param_3 + bVar1;
    pbVar5 = param_5 + bVar2;
    if (uVar9 == uVar7) {
      bVar1 = param_3[bVar1];
      bVar2 = param_5[bVar2];
      if (((bVar1 ^ bVar2) & 0x80) != 0) {
        if ((bVar1 & 0x80) == 0) {
          iVar4 = 1;
        }
        else {
          iVar4 = -1;
        }
        goto LAB_000332dc;
      }
      if ((byte)(&DAT_00085934)[uVar9] != 0) {
        pbVar10 = pbVar6 + (byte)(&DAT_00085934)[uVar9];
        while( true ) {
          pbVar6 = pbVar6 + 1;
          iVar4 = (uint)bVar1 - (uint)bVar2;
          if (iVar4 != 0) break;
          if (pbVar6 == pbVar10) goto LAB_000332f2;
          bVar1 = *pbVar6;
          pbVar5 = pbVar5 + 1;
          bVar2 = *pbVar5;
        }
        goto LAB_000332dc;
      }
      goto LAB_000332f2;
    }
    if (7 < uVar7) {
      if ((char)param_3[bVar1] < '\0') {
        iVar4 = -1;
      }
      else {
        iVar4 = 1;
      }
      goto LAB_000332dc;
    }
    if (7 < uVar9) {
      if ((char)param_5[bVar2] < '\0') {
        iVar4 = 1;
      }
      else {
        iVar4 = -1;
      }
      goto LAB_000332dc;
    }
    iVar4 = uVar9 - uVar7;
    if (0 < iVar4) {
      if ((char)param_3[bVar1] < '\0') {
        iVar4 = -1;
      }
      goto LAB_000332dc;
    }
    if ((char)param_5[bVar2] < '\0') {
      iVar4 = 1;
      goto LAB_000332dc;
    }
  }
  else {
    iVar4 = uVar9 - uVar7;
  }
  if (iVar4 != 0) {
LAB_000332dc:
    if (**(char **)(*(int *)(*(int *)(param_1 + 8) + 0x1c) + 0x10) != '\0') {
      iVar4 = -iVar4;
    }
    return iVar4;
  }
LAB_000332f2:
  iVar4 = *(int *)(*(int *)(param_1 + 8) + 0x1c);
  if (*(ushort *)(iVar4 + 6) < 2) {
    return 0;
  }
  uVar8 = *(undefined4 *)(param_1 + 0xc);
  if (*param_2 == 0) {
    FUN_00024064(iVar4 + 4,iVar4 + 0xc,param_6,param_5,uVar8);
    *param_2 = 1;
  }
  iVar4 = FUN_00032d88(param_4,param_3,uVar8,1);
  return iVar4;
}
