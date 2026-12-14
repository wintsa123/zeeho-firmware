// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000976be、FUN_0008b908、FUN_000911ba、FUN_000902da、FUN_0009d060，使用字符串 "/dev/vcsa"，并访问全局量 DAT_000d9a80，根据条件分支处理。
// 名称：FUN_0007c76c
// 地址：0x7c76c
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0007c76c(undefined4 param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int *piVar6;
  uint uVar7;
  char *pcVar8;
  int iVar9;
  int iVar10;
  char *pcVar11;
  short *psVar12;
  int iVar13;
  short *psVar14;
  undefined4 *puVar15;
  int iVar16;
  short *psVar17;
  int *piVar18;
  short *local_4c;
  uint local_40;
  int local_3c;
  undefined2 local_38;
  undefined1 auStack_34 [16];

  piVar1 = (int *)FUN_000976be(0xa0);
  DAT_000d9a80 = piVar1;
  piVar1[0xc] = -1;
  piVar1[0xd] = -1;
  piVar18 = piVar1 + 0x25;
  piVar1[0xb] = piVar1[0xb] + -1;
  FUN_0008b908(piVar18,"/dev/vcsa");
  uVar2 = FUN_000911ba(param_2,"vcQsndfFx:+y:+","viewonly",piVar1 + 2,piVar1 + 3);
  iVar3 = *(int *)(param_2 + DAT_000d91f4 * 4);
  uVar4 = 0;
  if (iVar3 != 0) {
    uVar4 = FUN_000902da(iVar3,0,0x3f);
    FUN_0009d060((int)piVar1 + 0x9d,&LAB_000aca14,uVar4);
  }
LAB_0007c7d6:
  FUN_0009d060(auStack_34,&DAT_000af76f,"/dev/tty",uVar4);
  if ((uVar2 & 2) != 0) {
    if ((uVar2 & 9) != 1) {
      FUN_00096bd0(auStack_34,uVar4 & 0xff,(uVar4 & 0xfff00) << 0xc | uVar4 & 0xff | 0x400,
                   uVar4 >> 0x14);
    }
    uVar7 = uVar4 + 0x80;
    FUN_00096bd0(piVar18,uVar7,uVar7 * 0x1000 & 0xfff00000 | uVar7 & 0xff | 0x700,uVar7 >> 0x14);
  }
  if (((uVar2 & 8) != 0) && (uVar4 != 0)) {
    FUN_0007c3e0(auStack_34);
  }
  FUN_0007c6ac();
  if ((uVar2 & 0x20) != 0) {
    FUN_0007c58c();
    thunk_FUN_0008f50c(10);
    return 0;
  }
  piVar18 = &DAT_000d9a98;
  FUN_00097078(0x700f44e,0x7c661);
  iVar3 = FUN_0009777e("/dev/tty",0);
  piVar1[4] = iVar3;
  uVar2 = 0xfa;
  FUN_0009730a(iVar3,piVar1 + 0x16,9);
  do {
    iVar10 = piVar1[0xc];
    iVar3 = piVar1[0xd];
    FUN_000805d0(piVar1[4],piVar1 + 0xc,piVar1 + 0xd);
    if (DAT_000d9a98 << 0x19 < 0) {
      uVar4 = (uint)*(byte *)((int)piVar1 + 0x53);
      if ((int)uVar4 < piVar1[2]) {
        piVar1[2] = uVar4;
        iVar10 = 0;
      }
      uVar7 = (uint)*(byte *)(piVar1 + 0x15);
      iVar9 = (uVar4 - piVar1[0xc]) + 1;
      if (piVar1[2] < iVar9) {
        piVar1[2] = iVar9;
        iVar10 = 0;
      }
      if ((int)uVar7 < piVar1[3]) {
        piVar1[3] = uVar7;
        iVar10 = 0;
      }
      iVar9 = (uVar7 - piVar1[0xd]) + 1;
      if (piVar1[3] < iVar9) {
        piVar1[3] = iVar9;
        iVar10 = 0;
      }
    }
    iVar13 = piVar1[9];
    iVar9 = *piVar1;
    iVar16 = piVar1[1] - iVar13;
    piVar1[9] = iVar16;
    FUN_0007c6ac();
    if ((piVar1[0xc] == iVar10) && (iVar3 == piVar1[0xd])) {
      psVar14 = (short *)(iVar13 + piVar1[10] + iVar9);
      psVar12 = (short *)(piVar1[10] + iVar16 + iVar9);
      for (iVar3 = piVar1[3];
          (iVar3 < (int)(uint)*(byte *)((int)piVar1 + 0x51) &&
          (iVar10 = piVar1[3], (uint)(iVar3 - iVar10) < (uint)piVar1[0xd])); iVar3 = iVar3 + 1) {
        psVar17 = (short *)0x0;
        for (iVar9 = 0; iVar9 < (int)(uint)*(byte *)((int)piVar1 + 0x52); iVar9 = iVar9 + 1) {
          if ((uint)(iVar9 - piVar1[2]) < (uint)piVar1[0xc]) {
            if ((*psVar12 != *psVar14) && (local_4c = psVar12, psVar17 == (short *)0x0)) {
              FUN_0007b71c(iVar9 - piVar1[2],iVar3 - iVar10);
              psVar17 = psVar12;
            }
          }
          psVar14 = psVar14 + 1;
          psVar12 = psVar12 + 1;
        }
        if (psVar17 != (short *)0x0) {
          for (; psVar17 <= local_4c; psVar17 = psVar17 + 1) {
            FUN_0007c4b0(psVar17);
          }
        }
      }
    }
    else {
      FUN_0007c48c(&DAT_000baf11);
      piVar6 = DAT_000d9a80;
      DAT_000d9a80[0xe] = 0;
      piVar6[0xf] = 0;
      FUN_0007c58c();
    }
    if (((uint)*(byte *)((int)DAT_000d9a80 + 0x53) - DAT_000d9a80[2] < (uint)DAT_000d9a80[0xc]) &&
       ((uint)*(byte *)(DAT_000d9a80 + 0x15) - DAT_000d9a80[3] < (uint)DAT_000d9a80[0xd])) {
      FUN_0007b71c();
      uVar5 = 0xffffffff;
    }
    else {
      uVar5 = 1;
    }
    FUN_0007c62c(uVar5);
    FUN_00097222();
    local_3c = piVar1[4];
    local_38 = 1;
    iVar3 = FUN_0009bea8(&local_3c,1,uVar2);
    if (iVar3 == -1) {
      piVar6 = (int *)FUN_000986b4();
      if (*piVar6 != 4) break;
LAB_0007ca22:
      iVar3 = 0;
    }
    else if (iVar3 == 0) {
      iVar3 = piVar1[8];
      piVar1[8] = iVar3 + 1;
      if (iVar3 + 1 < 4) goto LAB_0007ca22;
      piVar1[7] = 0;
      piVar1[8] = 0;
      iVar3 = 0;
    }
    else {
      pcVar11 = (char *)((int)&DAT_000d9228 + piVar1[6]);
      iVar3 = FUN_0009ee90(piVar1[4],pcVar11,0x400 - piVar1[6]);
      if (iVar3 < 0) break;
      if (-1 < DAT_000d9a98 << 0x1d) {
        pcVar8 = pcVar11;
        while (pcVar11 + iVar3 != pcVar8) {
          if (*pcVar8 != '\x1b') {
            piVar1[7] = -1;
          }
          iVar10 = piVar1[7];
          piVar1[7] = iVar10 + 1;
          pcVar8 = pcVar8 + 1;
          if (2 < iVar10 + 1) {
            uVar5 = 0;
            goto LAB_0007c990;
          }
        }
      }
    }
    if ((DAT_000d9a98 << 0x1f < 0) || (piVar1[6] = iVar3 + piVar1[6], piVar1[7] != 0)) {
      uVar2 = 0xfa;
    }
    else {
      uVar5 = FUN_0009777e(auStack_34,1);
      iVar3 = FUN_00098b08(uVar5,0x4b44,&local_40);
      if (iVar3 < 0) {
        piVar6 = (int *)FUN_000986b4();
        if ((*piVar6 != 5) || (iVar3 = piVar1[5], piVar1[5] = iVar3 + 1, 4 < iVar3 + 1)) break;
LAB_0007caae:
        uVar2 = 0xfa;
      }
      else {
        piVar1[5] = 0;
        if ((local_40 & 0xfffffffd) != 1) {
          piVar1[6] = 0;
          goto LAB_0007caae;
        }
        puVar15 = &DAT_000d9228;
        uVar2 = 0xfa;
        while (piVar1[6] != 0) {
          iVar3 = FUN_00098b08(uVar5,0x5412,puVar15);
          if (iVar3 < 0) {
            FUN_0008b2f8(&DAT_000d9228,puVar15,piVar1[6]);
            break;
          }
          puVar15 = (undefined4 *)((int)puVar15 + 1);
          uVar2 = 0x14;
          piVar1[6] = piVar1[6] + -1;
        }
      }
      FUN_0009ea74(uVar5);
    }
  } while( true );
  uVar5 = 1;
LAB_0007c990:
  uVar4 = FUN_0007c660(uVar5);
  goto LAB_0007c7d6;
}
