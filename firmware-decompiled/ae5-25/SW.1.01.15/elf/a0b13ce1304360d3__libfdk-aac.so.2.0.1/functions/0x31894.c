// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a8b30、FUN_0003098c、FUN_0009d7b0、FUN_000a4688、LZCOUNT，操作全局量 LAB_00031a0c、LAB_00031a06，根据条件分支处理，包含循环遍历。
// 名称：FUN_00031894
// 地址：0x31894
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4
FUN_00031894(int param_1,int param_2,int param_3,int param_4,undefined4 param_5,int param_6,
            int param_7)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 *unaff_r7;
  int iVar12;
  int *piVar13;
  uint uVar14;
  undefined4 uVar15;
  int iVar16;
  int iVar17;
  bool bVar18;
  undefined4 local_b4;
  int iStack_b0;
  int local_ac;
  undefined1 auStack_a8 [24];
  undefined1 auStack_90 [52];
  undefined1 auStack_5c [56];

  FUN_000a8b30(auStack_90,0x34);
  FUN_000a8b30(auStack_5c,0x34);
  iVar16 = *(int *)(param_2 + 0x44);
  uVar15 = *(undefined4 *)(param_2 + 0x48);
  if (param_7 != 2) {
    unaff_r7 = (undefined4 *)(param_1 + 4);
  }
  *(undefined4 *)(param_1 + 0x268) = 0;
  if (param_7 == 2) {
    unaff_r7 = (undefined4 *)(param_1 + param_6 * 0x10 + 4);
  }
  unaff_r7[2] = 1000;
  unaff_r7[3] = 1000;
  *unaff_r7 = 0;
  unaff_r7[1] = 0;
  *(undefined4 *)(param_3 + param_6 * 4) = 0;
  *(undefined4 *)(param_3 + param_6 * 4 + 0x20) = uVar15;
  if (iVar16 < 1) {
    param_3 = param_3 + param_6 * 8;
    *(undefined4 *)(param_3 + 0x40) = 0;
    *(undefined4 *)(param_3 + 0x44) = 0;
    *(undefined4 *)(param_3 + 0x80) = 0;
    *(undefined4 *)(param_3 + 0x84) = 0;
    return 0;
  }
  iVar4 = param_6 * 0x60;
  iVar1 = param_3 + 0x140;
  iVar6 = param_6 * 0x18;
  piVar13 = (int *)(iVar4 + 0x140 + param_3);
  piVar5 = piVar13;
  do {
    piVar5[0xc] = 0;
    piVar7 = piVar5 + 1;
    *piVar5 = 0;
    piVar5 = piVar7;
  } while (piVar7 != (int *)(iVar1 + (iVar16 + iVar6) * 4));
  iVar8 = param_6 * 8;
  iVar9 = *(int *)(param_2 + 0x40);
  iVar12 = param_3 + iVar8;
  *(undefined4 *)(iVar12 + 0x40) = 0;
  *(undefined4 *)(iVar12 + 0x44) = 0;
  *(undefined4 *)(iVar12 + 0x80) = 0;
  *(undefined4 *)(iVar12 + 0x84) = 0;
  if (iVar9 == 0) {
    return 0;
  }
  FUN_0003098c(param_5,*(undefined4 *)(param_2 + 0x3c),param_2 + 0x4c,param_2 + 0xd4,
               *(undefined4 *)(param_2 + 0xe0),iVar16,param_2 + 0x28,auStack_90,auStack_5c);
  FUN_0009d7b0(auStack_5c,0,auStack_a8,*(undefined4 *)(param_2 + 0x18),&local_b4,&iStack_b0);
  iVar16 = iStack_b0;
  uVar2 = FUN_000a4688(local_b4,1000,&local_ac);
  uVar14 = iVar16 + local_ac;
  iVar16 = LZCOUNT(uVar2 ^ (int)uVar2 >> 0x1f);
  if ((int)uVar14 < 0) {
    if ((int)-uVar14 < 0x20 - iVar16) {
      iVar16 = (int)uVar2 >> (-uVar14 & 0xff);
      if (iVar16 < -0x7fffffff) {
        iVar16 = -0x7fffffff;
      }
    }
    else {
      iVar16 = 0;
    }
  }
  else if ((int)uVar14 < iVar16) {
    iVar16 = uVar2 << (uVar14 & 0xff);
    if (iVar16 < -0x7fffffff) {
      iVar16 = -0x7fffffff;
    }
  }
  else {
    iVar16 = -0x7fffffff;
    if (0 < (int)uVar2) {
      iVar16 = 0x7fffffff;
    }
  }
  uVar15 = *(undefined4 *)(param_2 + 0x18);
  unaff_r7[2] = iVar16;
  FUN_00030820(auStack_a8,piVar13,uVar15,*(undefined4 *)(param_2 + 0x48));
  iVar9 = *(int *)(param_2 + 0x18);
  iVar16 = iVar9 + -1;
  if (-1 < iVar16) {
    piVar5 = (int *)(param_3 + (iVar9 + iVar6 + 0x50) * 4);
LAB_00031a0c:
    piVar5 = piVar5 + -1;
    iVar10 = *piVar5;
    if (iVar10 == 0) goto LAB_00031a06;
    *(int *)(iVar12 + 0x80) = iVar16 + 1;
    piVar5 = (int *)(param_3 + (iVar16 + iVar6 + 0x50) * 4);
    iVar3 = 0;
    while (iVar3 = iVar10 * iVar10 + iVar3, piVar5 != (int *)(iVar4 + iVar1)) {
      piVar5 = piVar5 + -1;
      iVar10 = *piVar5;
    }
    goto LAB_00031a42;
  }
  iVar16 = iVar9;
LAB_00031c04:
  iVar3 = 0;
  *(int *)(iVar12 + 0x80) = iVar16;
LAB_00031a42:
  iVar11 = *(int *)(param_2 + 0xcc);
  iVar16 = unaff_r7[2];
  *(undefined4 *)(iVar12 + 0xc0) = *(undefined4 *)(param_2 + 0x20);
  iVar10 = *(int *)(param_2 + 8);
  *(int *)(iVar12 + 0x40) = param_4 - iVar11;
  if ((iVar16 <= iVar10) && (iVar3 <= iVar9 / 2 + 2)) {
    return 0;
  }
  iVar16 = *(int *)(param_3 + param_6 * 4);
  *unaff_r7 = 1;
  *(int *)(param_3 + param_6 * 4) = iVar16 + 1;
  if (param_7 == 2) {
    return 0;
  }
  if (*(int *)(param_2 + 4) == 0) {
    return 0;
  }
  if (*(int *)(param_2 + 0x38) == 0) {
    return 0;
  }
  FUN_0009d7b0(auStack_90,0,auStack_a8,*(undefined4 *)(param_2 + 0x1c),&local_b4,&iStack_b0);
  uVar2 = FUN_000a4688(local_b4,1000,&local_ac);
  uVar14 = iStack_b0 + local_ac;
  iVar16 = LZCOUNT(uVar2 ^ (int)uVar2 >> 0x1f);
  if ((int)uVar14 < 0) {
    if ((int)-uVar14 < 0x20 - iVar16) {
      iVar16 = (int)uVar2 >> (-uVar14 & 0xff);
      if (iVar16 < -0x7fffffff) {
        iVar16 = -0x7fffffff;
      }
    }
    else {
      iVar16 = 0;
    }
  }
  else if ((int)uVar14 < iVar16) {
    iVar16 = uVar2 << (uVar14 & 0xff);
    if (iVar16 < -0x7fffffff) {
      iVar16 = -0x7fffffff;
    }
  }
  else {
    iVar16 = -0x7fffffff;
    if (0 < (int)uVar2) {
      iVar16 = 0x7fffffff;
    }
  }
  FUN_00030820(auStack_a8,iVar4 + 0x170 + param_3,*(undefined4 *)(param_2 + 0x1c),
               *(undefined4 *)(param_2 + 0x48));
  iVar9 = *(int *)(param_2 + 0x1c);
  iVar10 = iVar9 + -1;
  if (-1 < iVar10) {
    piVar5 = (int *)(param_3 + (iVar9 + iVar6 + 0x5c) * 4);
LAB_00031b14:
    piVar5 = piVar5 + -1;
    iVar3 = *piVar5;
    if (iVar3 == 0) goto LAB_00031b0e;
    piVar5 = (int *)(param_3 + (iVar10 + iVar6 + 0x5c) * 4);
    *(int *)(param_3 + iVar8 + 0x84) = iVar10 + 1;
    iVar10 = 0;
    while (iVar10 = iVar3 * iVar3 + iVar10, piVar5 != (int *)(param_3 + 0x170 + iVar4)) {
      piVar5 = piVar5 + -1;
      iVar3 = *piVar5;
    }
    iVar17 = *(int *)(param_2 + 0x24);
    iVar4 = *(int *)(param_2 + 0xcc);
    iVar3 = *(int *)(param_2 + 0xd0);
    iVar11 = *(int *)(param_2 + 0xc);
    *(int *)(iVar8 + param_3 + 0xc4) = iVar17;
    *(int *)(iVar8 + param_3 + 0x44) = iVar4 - iVar3;
    if (((iVar16 <= iVar11) || (iVar9 * 16000 <= iVar16)) &&
       ((iVar10 < 10 || (iVar9 * 0x16 <= iVar10)))) goto LAB_00031bc2;
    goto LAB_00031b76;
  }
  iVar4 = iVar9;
LAB_00031c34:
  iVar10 = *(int *)(param_2 + 0xcc);
  iVar3 = *(int *)(param_2 + 0xd0);
  iVar17 = *(int *)(param_2 + 0x24);
  iVar11 = *(int *)(param_2 + 0xc);
  iVar8 = iVar8 + param_3;
  *(int *)(iVar8 + 0x84) = iVar4;
  *(int *)(iVar8 + 0xc4) = iVar17;
  *(int *)(iVar8 + 0x44) = iVar10 - iVar3;
  if ((iVar16 <= iVar11) || (iVar9 * 16000 <= iVar16)) goto LAB_00031bc2;
LAB_00031b76:
  unaff_r7[1] = 1;
  if (iVar9 < 1) {
    iVar9 = 0;
LAB_00031c9c:
    if (*(int *)(iVar12 + 0xc0) == iVar17) {
      iVar1 = *(int *)(iVar12 + 0x80);
      *(undefined4 *)(param_1 + 0x268) = 1;
      *(int *)(iVar12 + 0x40) = param_4 - iVar3;
      if (iVar9 < iVar1) {
        piVar13 = (int *)(param_3 + (iVar6 + 0x50 + iVar9) * 4 + -4);
        do {
          iVar8 = iVar9;
          piVar13 = piVar13 + 1;
          iVar4 = *piVar13;
          if (iVar4 < 0) {
            iVar4 = -iVar4;
          }
          iVar9 = iVar8;
          if (1 < iVar4) goto LAB_00031ce2;
          iVar9 = iVar8 + 1;
        } while (iVar9 != iVar1);
LAB_00031ce8:
        piVar13 = (int *)(param_3 + (iVar6 + iVar9 + 0x50) * 4);
        do {
          piVar13 = piVar13 + -1;
          if (*piVar13 != 0) break;
          bVar18 = iVar8 != 0;
          iVar8 = iVar8 + -1;
        } while (bVar18);
      }
      else {
LAB_00031ce2:
        iVar8 = iVar9 + -1;
        if (-1 < iVar8) goto LAB_00031ce8;
      }
      if (iVar8 < iVar1) {
        *(int *)(iVar12 + 0x80) = iVar8 + 1;
      }
      goto LAB_00031bc2;
    }
  }
  else {
    iVar4 = 0;
    do {
      piVar5 = piVar13 + 1;
      iVar8 = *piVar13 - piVar13[0xc];
      if (iVar8 < 0) {
        iVar8 = -iVar8;
      }
      iVar4 = iVar4 + iVar8;
      piVar13 = piVar5;
    } while (piVar5 != (int *)(iVar1 + (iVar9 + iVar6) * 4));
    if (iVar4 < 2) goto LAB_00031c9c;
  }
  *(int *)(param_3 + param_6 * 4) = *(int *)(param_3 + param_6 * 4) + 1;
LAB_00031bc2:
  unaff_r7[3] = iVar16;
  return 0;
LAB_00031a06:
  bVar18 = iVar16 == 0;
  iVar16 = iVar16 + -1;
  if (bVar18) goto LAB_00031c02;
  goto LAB_00031a0c;
LAB_00031c02:
  iVar16 = 0;
  goto LAB_00031c04;
LAB_00031b0e:
  bVar18 = iVar10 == 0;
  iVar10 = iVar10 + -1;
  if (bVar18) goto LAB_00031c32;
  goto LAB_00031b14;
LAB_00031c32:
  iVar4 = 0;
  goto LAB_00031c34;
}
