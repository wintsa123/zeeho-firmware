// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0028e650，操作全局量 LAB_0028e7d0、LAB_0028e6bc，根据条件分支处理，包含循环遍历。
// 名称：FUN_0028e688
// 地址：0x28e688
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_0028e688(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  byte *pbVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  bool bVar14;

  pcVar6 = *(char **)(param_1 + 0xc);
  if (*pcVar6 != 'S') {
    return 0;
  }
  *(char **)(param_1 + 0xc) = pcVar6 + 1;
  uVar4 = 0;
  if (pcVar6[1] != '\0') {
    *(char **)(param_1 + 0xc) = pcVar6 + 2;
    uVar4 = (uint)(byte)pcVar6[1];
    uVar10 = uVar4 - 0x30;
    bVar14 = 0x5e < uVar4;
    if (uVar4 != 0x5f) {
      bVar14 = 8 < (uVar10 & 0xff);
    }
    if ((!bVar14 || (uVar4 == 0x5f || (uVar10 & 0xff) == 9)) || (uVar4 - 0x41 < 0x1a)) {
      if (uVar4 != 0x5f) {
        uVar2 = 0;
        do {
          iVar8 = uVar4 + uVar2 * 0x24;
          uVar7 = iVar8 - 0x37;
          if ((uVar10 & 0xff) < 10) {
            uVar7 = iVar8 - 0x30;
          }
          else if (0x19 < uVar4 - 0x41) {
            return 0;
          }
          if (uVar7 < uVar2) {
            return 0;
          }
          pbVar1 = *(byte **)(param_1 + 0xc);
          uVar4 = 0;
          if (*pbVar1 != 0) {
            *(byte **)(param_1 + 0xc) = pbVar1 + 1;
            uVar4 = (uint)*pbVar1;
            if (uVar4 == 0x5f) goto LAB_0028e7d0;
          }
          uVar10 = uVar4 - 0x30;
          uVar2 = uVar7;
        } while( true );
      }
      uVar7 = 0;
      goto LAB_0028e6bc;
    }
  }
  param_2 = param_2 & 1;
  bVar14 = (*(uint *)(param_1 + 8) & 8) != 0;
  if (bVar14) {
    param_2 = 0;
  }
  if (param_2 != 0) {
    bVar14 = **(byte **)(param_1 + 0xc) - 0x43 < 2 || bVar14;
  }
  pbVar1 = &UNK_003213cc;
  if (uVar4 != 0x74) {
    do {
      pbVar1 = pbVar1 + 0x1c;
      if (&UNK_0032148f < pbVar1) {
        return 0;
      }
    } while (uVar4 != *pbVar1);
  }
  iVar8 = *(int *)(pbVar1 + 0x14);
  iVar5 = *(int *)(param_1 + 0x14);
  iVar3 = *(int *)(param_1 + 0x18);
  if (iVar8 != 0) {
    if (iVar5 < iVar3) {
      iVar13 = *(int *)(param_1 + 0x10);
      iVar9 = iVar5 * 0x10;
      uVar12 = *(undefined4 *)(pbVar1 + 0x18);
      iVar5 = iVar5 + 1;
      iVar11 = iVar13 + iVar9;
      *(undefined4 *)(iVar11 + 4) = 0;
      *(int *)(param_1 + 0x14) = iVar5;
      *(undefined4 *)(iVar13 + iVar9) = 0x18;
      *(int *)(iVar11 + 8) = iVar8;
      *(undefined4 *)(iVar11 + 0xc) = uVar12;
    }
    else {
      iVar11 = 0;
    }
    *(int *)(param_1 + 0x2c) = iVar11;
  }
  if (bVar14) {
    uVar12 = *(undefined4 *)(pbVar1 + 0xc);
    iVar11 = *(int *)(pbVar1 + 0x10);
  }
  else {
    uVar12 = *(undefined4 *)(pbVar1 + 4);
    iVar11 = *(int *)(pbVar1 + 8);
  }
  if (iVar3 <= iVar5) {
    iVar8 = 0;
  }
  *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + iVar11;
  if (iVar5 < iVar3) {
    iVar3 = *(int *)(param_1 + 0x10);
    iVar9 = iVar5 * 0x10;
    iVar5 = iVar5 + 1;
    iVar8 = iVar3 + iVar9;
    *(undefined4 *)(iVar8 + 4) = 0;
    *(int *)(param_1 + 0x14) = iVar5;
    *(undefined4 *)(iVar3 + iVar9) = 0x18;
    *(undefined4 *)(iVar8 + 8) = uVar12;
    *(int *)(iVar8 + 0xc) = iVar11;
  }
  if (**(char **)(param_1 + 0xc) != 'B') {
    return iVar8;
  }
  iVar8 = FUN_0028e650(param_1,iVar8,iVar5,0x42,param_4);
  if (iVar8 == 0) {
    return 0;
  }
  iVar3 = *(int *)(param_1 + 0x20);
  if (iVar3 < *(int *)(param_1 + 0x24)) {
    *(int *)(*(int *)(param_1 + 0x1c) + iVar3 * 4) = iVar8;
    *(int *)(param_1 + 0x20) = iVar3 + 1;
    return iVar8;
  }
  return iVar8;
LAB_0028e7d0:
  uVar7 = uVar7 + 1;
LAB_0028e6bc:
  if (uVar7 < *(uint *)(param_1 + 0x20)) {
    *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
    return *(int *)(*(int *)(param_1 + 0x1c) + uVar7 * 4);
  }
  return 0;
}
