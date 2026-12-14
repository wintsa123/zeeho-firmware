// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000a9344、FUN_000a90b0、FUN_0009179c、FUN_00094bb8、FUN_000877d0，操作全局量 LAB_00091926、LAB_00091b6c，根据条件分支处理，包含循环遍历。
// 名称：FUN_000918dc
// 地址：0x918dc
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4
FUN_000918dc(int param_1,int param_2,int param_3,int param_4,int *param_5,void *param_6,int param_7)

{
  undefined4 *puVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 extraout_r1;
  undefined4 uVar6;
  undefined1 *puVar7;
  undefined4 *puVar8;
  byte *pbVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  int iVar13;
  undefined4 *puVar14;
  int *local_75c;
  undefined4 *local_750;
  int local_744;
  int local_720 [3];
  undefined4 uStack_714;
  undefined4 local_710 [11];
  undefined1 auStack_6e4 [72];
  int local_69c;
  int local_698 [138];
  undefined1 auStack_470 [548];
  undefined1 auStack_24c [552];

  if ((param_1 == 0) ||
     (puVar11 = *(undefined4 **)(param_1 + param_2 * 4), puVar11 == (undefined4 *)0x0)) {
    return 0xffffffff;
  }
  iVar5 = puVar11[0x31];
  iVar3 = puVar11[0x32];
  puVar11[0x2f] = 0;
  bVar2 = iVar5 + -1 == iVar3;
  if (iVar3 == 0) {
    puVar11[0x2f] = 1;
    if (iVar5 != 0) {
LAB_00091926:
      FUN_000a9344(iVar3 + 1);
      iVar3 = puVar11[0x4c];
      puVar11[0x32] = extraout_r1;
      goto joined_r0x00091b78;
    }
LAB_00091b6c:
    puVar11[0x32] = 1;
  }
  else {
    if (iVar5 == 0) goto LAB_00091b6c;
    if (-1 < iVar3) goto LAB_00091926;
  }
  iVar3 = puVar11[0x4c];
joined_r0x00091b78:
  if (iVar3 != 0) {
    iVar5 = puVar11[0x4f];
    iVar3 = puVar11[0x50];
    uVar4 = puVar11[0x51];
    puVar11[0x50] = iVar5;
    puVar11[0x51] = iVar3;
    if (iVar5 <= iVar3) {
      iVar3 = iVar5;
    }
    puVar11[0x53] = puVar11[0x52];
    puVar11[0x52] = uVar4;
    puVar11[0x4f] = puVar11[0x4e];
    if (puVar11[0xc] != iVar3) {
      iVar5 = FUN_000a90b0(puVar11[0xd] * iVar3 * 4,puVar11[9]);
      if ((int)puVar11[8] < 1) {
        iVar10 = 0;
      }
      else {
        iVar10 = 0;
        pbVar9 = (byte *)(puVar11[0x11] + -1);
        do {
          pbVar9 = pbVar9 + 1;
          if ((uint)*pbVar9 == iVar5 + 1 >> 1) break;
          iVar10 = iVar10 + 1;
        } while (puVar11[8] != iVar10);
      }
      puVar11[0xc] = iVar3;
      puVar11[0x1e] = iVar10;
      puVar11[0x2f] = 1;
      iVar3 = FUN_0009179c(puVar11 + 4,puVar11 + 0x1b,*(undefined4 *)(param_1 + 0x2fc));
      if (iVar3 != 0) {
        return 1;
      }
      iVar3 = puVar11[5];
      if (iVar3 < 1) {
        bVar2 = true;
      }
      else {
        iVar5 = 0;
        do {
          iVar13 = puVar11[iVar5];
          iVar5 = iVar5 + 1;
          puVar7 = (undefined1 *)puVar11[0x10];
          uVar4 = puVar11[0x11];
          *(undefined4 *)(iVar13 + 0x1474) = puVar11[0x1f];
          iVar10 = FUN_00094bb8(iVar13 + 0xc28,puVar11[0x16],*puVar7,uVar4,puVar11[8],puVar11[9],
                                puVar11 + 0xf,puVar11 + 6,puVar11[0xd]);
          if (iVar10 != 0) {
            return 1;
          }
          *(undefined4 *)(iVar13 + 0x844) = *(undefined4 *)(iVar13 + 0x1470);
          *(undefined4 *)(iVar13 + 0x848) = *(undefined4 *)(iVar13 + 0x1470);
          *(undefined4 *)(iVar13 + 0x7bc) = puVar11[6];
          uVar4 = puVar11[7];
          *(undefined4 *)(iVar13 + 0x7c0) = uVar4;
          *(undefined4 *)(iVar13 + 0x1cc0) = uVar4;
          *(undefined4 *)(iVar13 + 0x7b8) = 0;
          *(undefined4 *)(iVar13 + 0x840) = 0;
        } while (iVar3 != iVar5);
        bVar2 = true;
      }
    }
  }
  local_750 = puVar11 + 0x1b;
  puVar14 = puVar11 + 0x34;
  puVar1 = puVar11 + 4;
  uVar4 = FUN_000877d0(puVar14,puVar11 + *(int *)(param_1 + 0x304) * 0x40 + 0x59,0x100,auStack_6e4,
                       *puVar1);
  FUN_000a8b30(auStack_470,0x224);
  FUN_000a8b30(auStack_24c,0x224);
  FUN_000a8b30(local_710,0x2c);
  puVar8 = &uStack_714;
  do {
    puVar8 = puVar8 + 1;
    *puVar8 = 1;
  } while (local_710 + 9 != puVar8);
  if ((param_7 == 0) && (0 < (int)puVar11[5])) {
    pbVar9 = (byte *)((int)puVar11 + 0x15f);
    local_744 = param_7;
    local_75c = puVar11 + -1;
    do {
      iVar3 = local_75c[1];
      if (*(char *)(puVar11 + 0x57) == '\0') {
        FUN_000a7774(local_75c[3],iVar3 + 0x8c4,iVar3 + 0x944,local_720,
                     param_3 + param_4 * (uint)*pbVar9 * 2,0,1,local_698);
        *(int *)(iVar3 + 0x1eb0) = local_720[0] + 7;
        if (*(char *)(puVar11 + 0x57) != '\0') goto LAB_00091a00;
      }
      else {
LAB_00091a00:
        iVar5 = param_4 * 2;
        local_69c = iVar5 * (uint)*(byte *)((int)puVar11 + 0x15f) + param_3;
        local_698[0] = iVar5 * (uint)*(byte *)(puVar11 + 0x58) + param_3;
        FUN_00090c3c(*(undefined4 *)(param_1 + 0x31c),&local_69c,param_4,puVar11 + 2,iVar3 + 0x8c4,
                     iVar3 + 0x944,iVar5 * (uint)*pbVar9 + param_3,param_1 + 800,local_720,bVar2);
        *(int *)(iVar3 + 0x1eb0) = (int)(char)local_720[0];
      }
      pbVar9 = pbVar9 + 1;
      iVar5 = local_744 * 0x224;
      local_744 = local_744 + 1;
      FUN_0008936c(puVar1,local_750,puVar11 + 0x2c,iVar3,puVar14,auStack_470 + iVar5,local_710);
      local_75c = local_75c + 1;
    } while (local_744 < (int)puVar11[5]);
  }
  uVar6 = 0;
  if (*(char *)(puVar11 + 0x57) != '\0') {
    uVar6 = *(undefined4 *)(param_1 + 0x31c);
  }
  uVar12 = 0;
  if (puVar11[0x12] != 0) {
    uVar12 = puVar11[1];
  }
  FUN_000894e0(puVar1,local_750,uVar6,puVar11 + 0x2c,*puVar11,uVar12,puVar14,auStack_470,local_710,
               param_7);
  puVar11[0x33] = 0;
  FUN_00087898(puVar14,auStack_6e4,uVar4,puVar11[4]);
  iVar3 = *(int *)(param_1 + 0x304);
  if (puVar11[0x40] == 0) {
    FUN_0009a184(puVar11 + 0x39,puVar11[0x38]);
  }
  else if (puVar11[0x38] != 0) {
    FUN_00099f5c(puVar11 + 0x39,puVar11[0x37]);
  }
  puVar11[0x37] = 0;
  puVar11[0x38] = 0;
  uVar4 = FUN_0009a1c8(puVar11 + 0x39);
  puVar11[iVar3 + 0x119] = uVar4;
  if (0x800 < (uint)puVar11[*(int *)(param_1 + 0x304) + 0x119]) {
    puVar11[*(int *)(param_1 + 0x304) + 0x119] = 0;
  }
  if (param_6 != (void *)0x0) {
    iVar3 = puVar11[0x119];
    *param_5 = iVar3;
    memcpy(param_6,puVar11 + 0x59,iVar3 + 7U >> 3);
  }
  if (puVar11[0x2f] == 1) {
    puVar11[0x30] = *(int *)(param_1 + 0x304) + 1;
    return 0;
  }
  if ((int)puVar11[0x30] < 1) {
    return 0;
  }
  puVar11[0x30] = puVar11[0x30] + -1;
  return 0;
}
