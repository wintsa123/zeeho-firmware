// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009d74c、FUN_000204c8、FUN_000c550c、d、FUN_000c5562，使用字符串 "DFS new chan checking %d channels"，并访问全局量 LAB_0009da02，根据条件分支处理。
// 名称：FUN_0009d90c
// 地址：0x9d90c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0009d90c(int param_1,int *param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int *piVar6;
  int *piVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  undefined1 auStack_90 [4];
  int local_8c [26];

  iVar16 = *(int *)(param_1 + 0x464);
  iVar18 = 0;
  iVar1 = FUN_0009d74c(*(undefined4 *)(param_1 + 0xc),auStack_90);
  iVar17 = 0;
  FUN_000204c8(2,"DFS new chan checking %d channels",iVar1);
  do {
    if (*(int *)(iVar16 + 4) <= iVar17) {
      return iVar18;
    }
    iVar15 = iVar17 * 0x68;
    iVar10 = *(int *)(iVar16 + 8);
    iVar14 = iVar10 + iVar15;
    if ((*(int *)(*(int *)(param_1 + 0xc) + 0x120) == 0) ||
       (*(int *)(*(int *)(param_1 + 0xc) + 0x124) == 0)) {
LAB_0009da02:
      uVar8 = FUN_000c550c(iVar1);
      if (*(int *)(iVar16 + 4) < iVar1 + iVar17) {
        pcVar5 = "DFS: some channels in range not defined";
LAB_0009da16:
        FUN_000204c8(2,pcVar5);
LAB_0009da1c:
        uVar8 = *(undefined4 *)(iVar14 + 4);
        pcVar5 = "DFS: range not available for %d (%d)";
        iVar11 = (int)*(short *)(iVar10 + iVar15);
        goto LAB_0009d9de;
      }
      iVar11 = *(int *)(iVar16 + 8) + iVar15;
      iVar4 = FUN_000c5562(iVar11);
      if (iVar4 == 0) {
        pcVar5 = "DFS: primary chanenl not allowed";
        goto LAB_0009da16;
      }
      for (iVar4 = 0; iVar4 < iVar1; iVar4 = iVar4 + 1) {
        iVar12 = iVar4 * 0x14;
        iVar9 = *(int *)(iVar11 + 4) + iVar12;
        iVar2 = iVar17;
        while( true ) {
          if (*(int *)(iVar16 + 4) <= iVar2) {
            pcVar5 = "DFS: no channel data for %d";
            goto LAB_0009db2e;
          }
          iVar3 = iVar2 * 0x68 + *(int *)(iVar16 + 8);
          if (iVar9 == *(int *)(iVar3 + 4)) break;
          iVar2 = iVar2 + 1;
        }
        iVar2 = FUN_000c5526(iVar3,uVar8,1,iVar4 == 0);
        if (iVar2 == 0) {
          pcVar5 = "DFS: bw now allowed for %d";
          iVar9 = iVar12 + *(int *)(iVar11 + 4);
LAB_0009db2e:
          FUN_000204c8(2,pcVar5,iVar9);
          goto LAB_0009da1c;
        }
        uVar13 = *(uint *)(iVar3 + 8);
        if ((((param_4 != 0) && ((int)(uVar13 << 0x1c) < 0)) && ((uVar13 & 0x300) != 0x300)) ||
           (((int)(uVar13 << 0x1f) < 0 || ((uVar13 & 0x308) == 0x208)))) {
          pcVar5 = "DFS: channel not available %d";
          iVar9 = iVar12 + *(int *)(iVar11 + 4);
          goto LAB_0009db2e;
        }
      }
      if ((*(int *)(*(int *)(param_1 + 0xc) + 0x28) != 0) &&
         (iVar4 = FUN_0001fe98(*(int *)(param_1 + 0xc) + 0x24,(int)*(short *)(iVar10 + iVar15)),
         iVar4 == 0)) {
        uVar8 = *(undefined4 *)(iVar14 + 4);
        pcVar5 = "DFS: channel %d (%d) not in chanlist";
        iVar11 = (int)*(short *)(iVar10 + iVar15);
        goto LAB_0009d9de;
      }
      if (*(byte *)(*(int *)(param_1 + 0xc) + 0x3c) <= *(byte *)(iVar14 + 0x10)) {
        if ((param_2 != (int *)0x0) && (iVar18 == param_3)) {
          FUN_000204c8(2,"Selected channel %d (%d)",*(undefined4 *)(iVar14 + 4),
                       (int)*(short *)(iVar10 + iVar15));
          *param_2 = iVar14;
          return iVar18;
        }
        iVar18 = iVar18 + 1;
        FUN_000204c8(2,"Adding channel %d (%d)",*(undefined4 *)(iVar14 + 4),
                     (int)*(short *)(iVar10 + iVar15));
      }
    }
    else {
      local_8c[10] = 0x24;
      local_8c[0xb] = 0x2c;
      local_8c[0xc] = 0x34;
      local_8c[0xd] = 0x3c;
      local_8c[0xe] = 100;
      local_8c[0xf] = 0x6c;
      local_8c[0x10] = 0x74;
      local_8c[0x11] = 0x7c;
      local_8c[0x12] = 0x84;
      local_8c[0x13] = 0x95;
      local_8c[0x14] = 0x9d;
      local_8c[0x15] = 0xa5;
      local_8c[0x16] = 0xad;
      local_8c[0x17] = 0xb8;
      local_8c[0x18] = 0xc0;
      local_8c[3] = 0x24;
      local_8c[4] = 0x34;
      local_8c[5] = 100;
      local_8c[6] = 0x74;
      piVar6 = local_8c;
      local_8c[7] = 0x84;
      local_8c[8] = 0x95;
      local_8c[9] = 0xa5;
      local_8c[0] = 0x24;
      local_8c[1] = 100;
      local_8c[2] = 0x95;
      if (iVar1 == 4) {
        piVar6 = local_8c + 3;
        iVar4 = 7;
      }
      else if (iVar1 == 8) {
        iVar4 = 3;
      }
      else {
        if (iVar1 == 2) {
          iVar4 = 0xf;
        }
        else {
          FUN_000204c8(2,"Unknown width for %d channels",iVar1);
          iVar4 = 0;
        }
        piVar6 = local_8c + 10;
      }
      iVar11 = (int)*(short *)(iVar10 + iVar15);
      piVar7 = piVar6;
      do {
        if (piVar6 + iVar4 == piVar7) goto LAB_0009d9da;
        iVar2 = *piVar7;
        piVar7 = piVar7 + 1;
      } while (iVar2 != iVar11);
      if (*(int *)(iVar14 + 0xc) << 0x1d < 0) goto LAB_0009da02;
LAB_0009d9da:
      uVar8 = *(undefined4 *)(iVar14 + 4);
      pcVar5 = "DFS: channel %d (%d) is incompatible";
LAB_0009d9de:
      FUN_000204c8(2,pcVar5,uVar8,iVar11);
    }
    iVar17 = iVar17 + 1;
  } while( true );
}
