// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005cc30、FUN_000958f8、FUN_0009d060、FUN_0008f50c、FUN_00097564，使用字符串 "-+-"，并访问全局量 DAT_000d9a80，根据条件分支处理。
// 名称：FUN_0005cc50
// 地址：0x5cc50
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0005cc50(int param_1,uint param_2,int param_3,int param_4,int param_5,int param_6)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  undefined *puVar5;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  undefined4 *puVar13;
  byte *pbVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [20];

  if (param_1 != 0) {
    if (param_4 == 0) {
      for (iVar12 = 0; puVar2 = DAT_000d9a80, iVar12 < (int)param_2; iVar12 = iVar12 + 1) {
        iVar10 = *(int *)(DAT_000d9a80[3] + iVar12 * 4) + 1;
        while (iVar10 = iVar10 + -1, -1 < iVar10) {
          FUN_0005cc30(0x20);
        }
        if (param_2 - 1 == iVar12) {
          if (param_5 == 0) {
            puVar5 = &DAT_000b1dbe;
          }
          else {
            puVar5 = &DAT_000b1dbb;
          }
        }
        else if (*(char *)(puVar2[4] + iVar12 + 1) == '\0') {
          puVar5 = &DAT_000b6d78;
        }
        else {
          puVar5 = &DAT_000b11d9;
        }
        FUN_000958f8(puVar5);
      }
    }
    if (param_3 < 2) {
      iVar12 = 0;
    }
    else {
      iVar12 = FUN_0009d060(auStack_38,&DAT_000b1dc1,param_3);
      FUN_000958f8(auStack_38);
    }
    pbVar14 = (byte *)(param_1 + -1);
    iVar10 = 0;
    while( true ) {
      pbVar14 = pbVar14 + 1;
      uVar8 = (uint)*pbVar14;
      if (uVar8 == 0) break;
      if (uVar8 == 0x5c) {
        iVar10 = iVar10 + 2;
        FUN_000958f8(&DAT_000b1dc6);
      }
      else if (uVar8 - 0x20 < 0x5f) {
        iVar10 = iVar10 + 1;
        FUN_0005cc30(uVar8);
      }
      else {
        iVar10 = iVar10 + 4;
        FUN_0009d060(auStack_40,&DAT_000b1dc9);
        FUN_000958f8(auStack_40);
      }
    }
    if (DAT_000d9a98 != 0) {
      iVar4 = FUN_0009d060(auStack_38,&DAT_000b4ad5,*(undefined4 *)(param_1 + 0x14));
      iVar10 = iVar10 + iVar4;
      FUN_000958f8(auStack_38);
    }
    puVar2 = DAT_000d9a80;
    uVar8 = *DAT_000d9a80;
    if (*(int *)(param_1 + 0x1c) == 0) {
      for (; param_6 != 0; param_6 = param_6 + -1) {
        FUN_0005cc30(0x5d);
      }
      FUN_0008f50c(10);
      *DAT_000d9a80 = 0;
      param_6 = -1;
    }
    puVar3 = DAT_000d9a80;
    if (DAT_000d9a80[2] <= param_2) {
      puVar1 = DAT_000d9a80 + 3;
      uVar7 = DAT_000d9a80[2] + 0x100;
      DAT_000d9a80[2] = uVar7;
      uVar7 = FUN_00097564(*puVar1,uVar7 * 4);
      puVar3[3] = uVar7;
      uVar7 = FUN_00097564(puVar3[4],puVar3[2]);
      puVar3[4] = uVar7;
    }
    *(byte *)(puVar2[4] + param_2) = (byte)param_5 ^ 1;
    *(uint *)(puVar2[3] + param_2 * 4) = iVar10 + iVar12 + (*puVar2 - uVar8);
    if (*puVar2 < puVar2[1]) {
      bVar9 = true;
      puVar11 = *(undefined4 **)(param_1 + 0x1c);
      while (puVar11 != (undefined4 *)0x0) {
        iVar12 = 0;
        puVar16 = puVar11 + 1;
        puVar13 = (undefined4 *)*puVar16;
        while (puVar15 = (undefined4 *)*puVar16, puVar15 != (undefined4 *)0x0) {
          iVar10 = FUN_000595fc(*puVar11,*puVar15);
          if (iVar10 == 0) {
            puVar16 = puVar15 + 1;
          }
          else {
            iVar12 = iVar12 + 1;
            if (puVar15 == puVar13) {
              puVar13 = (undefined4 *)puVar13[1];
            }
            *puVar16 = puVar15[1];
          }
        }
        if (bVar9) {
          pcVar6 = "-+-";
          if (puVar13 == (undefined4 *)0x0) {
            pcVar6 = "---";
          }
          FUN_000958f8(pcVar6);
        }
        iVar10 = param_6;
        if (iVar12 != 0) {
          iVar10 = param_6 + 1;
        }
        FUN_0005cc50(*puVar11,param_2 + 1,iVar12 + 1,*(undefined4 **)(param_1 + 0x1c) == puVar11,
                     puVar13 == (undefined4 *)0x0,iVar10);
        bVar9 = false;
        puVar11 = puVar13;
      }
    }
    else {
      FUN_0008f50c(10);
      *DAT_000d9a80 = 0;
    }
  }
  return;
}
