// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000738c0、FUN_0007307c、FUN_000731e0、FUN_000720c0、LZCOUNT，操作全局量 DAT_000be5f6、UNK_000be608，根据条件分支处理，包含循环遍历。
// 名称：FUN_0007232c
// 地址：0x7232c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_0007232c(int *param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
                int param_6,int param_7,undefined1 *param_8,char *param_9,undefined1 *param_10,
                int param_11,int *param_12,int *param_13)

{
  byte bVar1;
  short sVar2;
  uint __n;
  int iVar3;
  short *psVar4;
  int *piVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  char *pcVar9;
  uint uVar10;
  uint uVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  char *pcVar16;
  uint uVar17;
  int iVar18;
  int *piVar19;
  int *piVar20;
  int *local_3f0;
  int *local_3ec;
  uint local_3e8;
  uint local_3e4;
  int iStack_3ac;
  int local_3a8 [27];
  int iStack_33c;
  int local_338 [28];
  int aiStack_2c8 [28];
  int aiStack_258 [28];
  undefined1 auStack_1e8 [108];
  undefined4 uStack_17c;
  int local_178 [27];
  int iStack_10c;
  int local_108 [27];
  int iStack_9c;
  int local_98 [29];

  if (((param_9 == (char *)0x0 || param_1 == (int *)0x0) ||
      (param_5 == 0 || param_10 == (undefined1 *)0x0)) ||
     (param_8 == (undefined1 *)0x0 || (param_6 == 0 || param_7 == 0))) {
    return 0x80;
  }
  if ((param_4 < 0) || ((int)(uint)*(byte *)(param_1 + 0x67) < param_4)) {
    return 0x800002;
  }
  __n = (uint)*(byte *)((int)param_1 + 0x19d);
  piVar7 = local_108;
  piVar5 = local_98;
  iVar14 = param_1[0x68];
  FUN_000738c0(param_5,param_1[0x65],piVar7,param_3,param_2,__n);
  FUN_000738c0(param_6,param_1[0x65],piVar5,param_3,param_2,__n);
  if (__n != 0) {
    iVar8 = param_1[0x65];
    iVar13 = 0;
    piVar19 = piVar5;
    piVar20 = piVar7;
    local_3e8 = 0;
    while( true ) {
      iVar15 = 0;
      iVar18 = 0;
      iVar3 = iVar13;
      if (iVar13 < (int)(uint)*(byte *)(iVar8 + local_3e8)) {
        do {
          iVar13 = iVar3 + 1;
          iVar8 = FUN_0007307c(param_5,0,*piVar20 + 5,&iStack_3ac,param_3,param_2,iVar3,iVar13);
          iVar18 = iVar18 + iVar8;
          iVar3 = FUN_0007307c(param_6,0,*piVar19 + 5,&iStack_3ac,param_3,param_2,iVar3,iVar13);
          iVar8 = param_1[0x65];
          iVar15 = iVar15 + iVar3;
          iVar3 = iVar13;
        } while (iVar13 < (int)(uint)*(byte *)(iVar8 + local_3e8));
      }
      piVar20 = piVar20 + 1;
      piVar19 = piVar19 + 1;
      local_3a8[local_3e8] = iVar18;
      local_338[local_3e8] = iVar15;
      if (__n == local_3e8 + 1) break;
      local_3e8 = local_3e8 + 1;
    }
    iVar13 = 0;
    local_3e4 = 0;
    while( true ) {
      iVar15 = 0;
      iVar18 = 0;
      iVar3 = iVar13;
      if (iVar13 < (int)(uint)*(byte *)(iVar8 + local_3e4)) {
        do {
          iVar13 = iVar3 + 1;
          FUN_000731e0(local_178,param_5,param_6,*piVar7 + 5,*piVar5 + 5,&iStack_3ac,param_3,param_2
                       ,iVar3,iVar13);
          iVar18 = iVar18 + local_178[0];
          iVar8 = local_178[1];
          if (*(int *)(param_1[0x66] + iVar13 * 4 + -4) < 0) {
            iVar8 = -local_178[1];
          }
          iVar15 = iVar15 + iVar8;
          iVar8 = param_1[0x65];
          iVar3 = iVar13;
        } while (iVar13 < (int)(uint)*(byte *)(iVar8 + local_3e4));
      }
      piVar7 = piVar7 + 1;
      piVar5 = piVar5 + 1;
      aiStack_2c8[local_3e4] = iVar18;
      aiStack_258[local_3e4] = iVar15;
      if (local_3e4 == local_3e8) break;
      local_3e4 = local_3e4 + 1;
    }
  }
  if (__n < *(byte *)((int)param_1 + 0x19f)) {
    return 0x800002;
  }
  piVar7 = param_1 + 0x1c;
  iVar13 = FUN_000720c0(__n,(uint)*(byte *)((int)param_1 + 0x19f),local_3a8,local_338,aiStack_2c8,
                        aiStack_258,piVar7);
  if (iVar13 != 0) {
    return iVar13;
  }
  iVar13 = FUN_000720c0(__n,__n,local_3a8,local_338,aiStack_2c8,aiStack_258,auStack_1e8);
  if (iVar13 != 0) {
    return iVar13;
  }
  uVar11 = iVar14 - 1;
  if (1 < uVar11) {
    iVar14 = *param_12;
    iVar13 = *param_13;
    if (__n != 0) {
      piVar20 = param_1 + -1;
      piVar12 = piVar20 + __n;
      piVar5 = &iStack_9c;
      piVar19 = &iStack_3ac;
      local_3ec = &iStack_10c;
      local_3f0 = &iStack_33c;
      do {
        piVar19 = piVar19 + 1;
        iVar8 = *piVar19;
        if (iVar8 < 1) {
          iVar8 = -0x40000000;
        }
        else {
          uVar17 = 1 - LZCOUNT(iVar8);
          iVar3 = -0x80000000 - (iVar8 << (LZCOUNT(iVar8) - 1U & 0xff));
          sVar2 = -0x8000;
          uVar10 = 0;
          psVar4 = &DAT_000be5f6;
          iVar8 = iVar3;
          while( true ) {
            uVar10 = (uint)((uint6)((int6)iVar8 * (int6)sVar2 + (int6)(int)uVar10 * 0x10000) >> 0x10
                           );
            iVar8 = (int)((ulonglong)((longlong)iVar8 * (longlong)iVar3) >> 0x20) << 1;
            if (psVar4 == (short *)&UNK_000be608) break;
            sVar2 = *psVar4;
            psVar4 = psVar4 + 1;
          }
          iVar8 = (int)((longlong)(int)uVar10 * 0x71547653 + ((ulonglong)uVar10 << 0x20) >> 0x20);
          if (uVar17 == 0) {
            uVar10 = 5;
          }
          else {
            if ((int)uVar17 < 0) {
              uVar10 = ~uVar17;
            }
            else {
              uVar10 = uVar17;
            }
            iVar3 = LZCOUNT(uVar10);
            iVar8 = (iVar8 >> (0x20U - iVar3 & 0xff)) + (uVar17 << (iVar3 - 2U & 0xff));
            if (0 < (int)(0x1bU - iVar3)) {
              iVar8 = (iVar8 << (0x1bU - iVar3 & 0xff)) >> 1;
              goto LAB_00072762;
            }
            uVar10 = iVar3 - 0x1b;
          }
          iVar8 = (iVar8 >> (uVar10 & 0xff)) >> 1;
        }
LAB_00072762:
        local_3ec = local_3ec + 1;
        local_3f0 = local_3f0 + 1;
        iVar3 = *local_3f0;
        iVar8 = iVar8 + (*local_3ec + iVar14 + 6) * 0x2000000;
        if (iVar3 < 1) {
          iVar3 = -0x40000000;
        }
        else {
          uVar17 = 1 - LZCOUNT(iVar3);
          iVar15 = -0x80000000 - (iVar3 << (LZCOUNT(iVar3) - 1U & 0xff));
          sVar2 = -0x8000;
          uVar10 = 0;
          psVar4 = &DAT_000be5f6;
          iVar3 = iVar15;
          while( true ) {
            uVar10 = (uint)((uint6)((int6)iVar3 * (int6)sVar2 + (int6)(int)uVar10 * 0x10000) >> 0x10
                           );
            iVar3 = (int)((ulonglong)((longlong)iVar3 * (longlong)iVar15) >> 0x20) << 1;
            if (psVar4 == (short *)&UNK_000be608) break;
            sVar2 = *psVar4;
            psVar4 = psVar4 + 1;
          }
          iVar3 = (int)((longlong)(int)uVar10 * 0x71547653 + ((ulonglong)uVar10 << 0x20) >> 0x20);
          if (uVar17 == 0) {
            uVar10 = 5;
          }
          else {
            if ((int)uVar17 < 0) {
              uVar10 = ~uVar17;
            }
            else {
              uVar10 = uVar17;
            }
            iVar15 = LZCOUNT(uVar10);
            iVar3 = (iVar3 >> (0x20U - iVar15 & 0xff)) + (uVar17 << (iVar15 - 2U & 0xff));
            if (0 < (int)(0x1bU - iVar15)) {
              iVar3 = (iVar3 << (0x1bU - iVar15 & 0xff)) >> 1;
              goto LAB_000727e2;
            }
            uVar10 = iVar15 - 0x1b;
          }
          iVar3 = (iVar3 >> (uVar10 & 0xff)) >> 1;
        }
LAB_000727e2:
        piVar5 = piVar5 + 1;
        if (0x1dffffff < iVar8) {
          iVar8 = 0x1e000000;
        }
        iVar3 = iVar3 + (*piVar5 + iVar13 + 6) * 0x2000000;
        if (0x1dffffff < iVar3) {
          iVar3 = 0x1e000000;
        }
        if (iVar3 < -0x1e000000) {
          iVar3 = -0x1e000000;
        }
        if (iVar8 < -0x1e000000) {
          iVar8 = -0x1e000000 - iVar3;
        }
        else {
          iVar8 = iVar8 - iVar3;
        }
        iVar8 = (int)((ulonglong)((longlong)iVar8 * 0x302a304) >> 0x20);
        if (0x7ffffe < iVar8) {
          iVar8 = 0x7fffff;
        }
        if (iVar8 < -0x800000) {
          iVar8 = -0x800000;
        }
        piVar20 = piVar20 + 1;
        *piVar20 = iVar8 << 8;
      } while (piVar12 != piVar20);
    }
  }
  if (param_11 != 0) {
    iVar14 = FUN_000a4814(1,__n,local_178);
    iVar13 = ((int)((ulonglong)((longlong)*param_1 * (longlong)iVar14) >> 0x20) << 1) >>
             (-local_178[0] & 0xffU);
    if (__n < 2) {
      if (__n == 0) {
        FUN_000a4814(1,0,local_178);
        goto LAB_000725a6;
      }
    }
    else {
      piVar5 = param_1;
      do {
        piVar5 = piVar5 + 1;
        iVar13 = iVar13 + (((int)((ulonglong)((longlong)*piVar5 * (longlong)iVar14) >> 0x20) << 1)
                          >> (-local_178[0] & 0xffU));
      } while (param_1 + (__n - 1) != piVar5);
    }
    piVar5 = param_1 + -1;
    iVar14 = 0;
    do {
      iVar14 = iVar14 + 1;
      piVar5 = piVar5 + 1;
      *piVar5 = iVar13;
    } while (iVar14 < (int)__n);
    iVar14 = FUN_000a4814(1,__n,local_178);
    iVar13 = ((int)((ulonglong)((longlong)param_1[0x1c] * (longlong)iVar14) >> 0x20) << 1) >>
             (-local_178[0] & 0xffU);
    if (__n < 2) {
      if (__n == 0) goto LAB_000725a6;
    }
    else {
      piVar5 = piVar7;
      do {
        piVar5 = piVar5 + 1;
        iVar13 = iVar13 + (((int)((ulonglong)((longlong)*piVar5 * (longlong)iVar14) >> 0x20) << 1)
                          >> (-local_178[0] & 0xffU));
      } while (param_1 + __n + 0x1b != piVar5);
    }
    piVar5 = param_1 + 0x1b;
    iVar14 = 0;
    do {
      iVar14 = iVar14 + 1;
      piVar5 = piVar5 + 1;
      *piVar5 = iVar13;
    } while (iVar14 < (int)__n);
  }
LAB_000725a6:
  FUN_0007201c(piVar7,__n,param_1[0x54],*(undefined1 *)((int)param_1 + 0x1a5),(char)param_1[0x69],
               param_7);
  FUN_0007201c(auStack_1e8,__n,param_1[0x54],*(undefined1 *)((int)param_1 + 0x1a5),
               (char)param_1[0x69],param_1 + 0x5e);
  iVar14 = param_1[0x54];
  bVar1 = *(byte *)((int)param_1 + 0x1a5);
  if (__n == 0) {
    *param_8 = *(undefined1 *)((int)param_1 + 0x1a9);
    if (1 < uVar11) {
      FUN_0007201c(param_1,0,param_1[0x56],*(undefined1 *)((int)param_1 + 0x1a7),
                   *(undefined1 *)((int)param_1 + 0x1a6),param_9);
      goto LAB_0007265e;
    }
  }
  else {
    pcVar9 = (char *)((int)param_1 + 0x177);
    puVar6 = &uStack_17c;
    pcVar16 = pcVar9 + __n;
    do {
      pcVar9 = pcVar9 + 1;
      puVar6 = puVar6 + 1;
      *puVar6 = *(undefined4 *)(iVar14 + ((int)*pcVar9 + (uint)bVar1) * 4);
    } while (pcVar16 != pcVar9);
    *param_8 = *(undefined1 *)((int)param_1 + 0x1a9);
    if (1 < uVar11) {
      FUN_0007201c(param_1,__n,param_1[0x56],*(undefined1 *)((int)param_1 + 0x1a7),
                   *(undefined1 *)((int)param_1 + 0x1a6),param_9);
      iVar14 = param_1[0x55];
      bVar1 = *(byte *)((int)param_1 + 0x1a7);
      piVar7 = param_1 + 0x37;
      pcVar9 = param_9;
      do {
        pcVar16 = pcVar9 + 1;
        piVar7 = piVar7 + 1;
        *piVar7 = *(int *)(iVar14 + ((int)*pcVar9 + (uint)bVar1) * 4);
        pcVar9 = pcVar16;
      } while (param_9 + __n != pcVar16);
      goto LAB_0007265e;
    }
  }
  memcpy(param_9,param_1 + 0x57,__n);
LAB_0007265e:
  *param_10 = (char)param_1[0x6a];
  return 0;
}
