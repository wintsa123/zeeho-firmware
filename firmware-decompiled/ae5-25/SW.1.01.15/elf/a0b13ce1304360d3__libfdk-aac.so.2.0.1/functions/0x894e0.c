// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0008aba0、FUN_00087140、FUN_000948ac、FUN_00088ad4、FUN_00088200，操作全局量 DAT_000c21e8、DAT_000c2200，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_000894e0
// 地址：0x894e0
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_000894e0(uint *param_1,int *param_2,undefined4 param_3,int param_4,int param_5,int param_6,
                 undefined4 param_7,int *param_8,int param_9,int param_10)

{
  bool bVar1;
  undefined1 uVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  void *pvVar6;
  int *piVar7;
  void *__src;
  int *piVar8;
  int iVar9;
  uint *puVar10;
  uint uVar11;
  char *pcVar12;
  undefined1 *puVar13;
  char *pcVar14;
  byte bVar15;
  char cVar16;
  uint uVar17;
  undefined4 uVar18;
  uint uVar19;
  undefined1 *puVar20;
  char *pcVar21;
  undefined *puVar22;
  void *__dest;
  void *__dest_00;
  char *pcVar23;
  undefined1 *puVar24;
  undefined4 *puVar25;
  int *piVar26;
  int iVar27;
  int iVar28;
  char *pcVar29;
  void *__dest_01;
  int iVar30;
  int *piVar31;
  int *piVar32;
  undefined4 uVar33;
  char *pcVar34;
  undefined1 *puVar35;
  void *__src_00;
  undefined4 *puVar36;
  undefined1 *puVar37;
  int *local_16c;
  int local_160;
  int local_fc [5];
  undefined4 local_e8;
  undefined1 uStack_e5;
  undefined1 local_e4 [5];
  undefined1 auStack_df [7];
  undefined1 auStack_d8 [20];
  undefined1 auStack_c4 [20];
  undefined1 auStack_b0 [20];
  undefined1 auStack_9c [19];
  undefined1 uStack_89;
  undefined1 local_88 [48];
  undefined1 auStack_58 [52];

  local_16c = (int *)param_1[0xe];
  uVar17 = param_1[1];
  uVar18 = *(undefined4 *)(param_5 + 0xa88);
  local_fc[0] = param_5;
  local_fc[1] = param_6;
  if ((int)(*param_1 << 0x1f) < 0) {
    puVar22 = &DAT_000c21e8;
  }
  else {
    puVar22 = &DAT_000c2200;
  }
  if (local_16c != (int *)0x2) {
    iVar3 = FUN_0008aba0(param_5 + 0xaa4,param_8 + 0x88,*(undefined4 *)(param_4 + 0x1c),
                         param_5 + 0xa80,*(undefined1 *)(param_5 + 0x1eae),puVar22);
    *param_8 = iVar3;
    *(int *)(param_5 + 0x1cbc) = param_5 + 0xb70;
    if ((*(char *)(param_5 + 0x1eae) != '\0') && (*(char *)((int)param_8 + 0x222) != '\0')) {
      *(undefined4 *)(param_5 + 0xc14) = *(undefined4 *)(param_5 + 0xbe4);
      if (((uint)local_16c & 0xfffffffd) == 1) goto LAB_0008995c;
LAB_0008956c:
      if (0 < (int)uVar17) {
LAB_00089574:
        piVar26 = param_8 + 1;
        iVar28 = 0;
        piVar4 = local_fc;
        iVar3 = param_5;
        do {
          *(char *)(iVar3 + 0xa80) = (char)piVar26[0x87];
          *(undefined1 *)(iVar3 + 0xa81) = *(undefined1 *)((int)piVar26 + 0x21d);
          uVar19 = *(uint *)piVar26[-1];
          *(char *)((int)piVar26 + 0x21f) = (char)uVar19;
          iVar9 = *(int *)(iVar3 + 0x1cbc);
          *(uint *)(iVar3 + 0x1d08) = uVar19 & 0xff;
          if ((*(int *)(iVar9 + 8) == 0) && (*(char *)((int)piVar26 + 0x21f) == '\x01')) {
            uVar19 = *param_1 & 1;
            if (uVar19 == 0) {
              iVar9 = 0x1d84;
            }
            if (uVar19 == 0) {
              *(undefined4 *)(iVar3 + iVar9) = 0;
            }
            else {
              iVar9 = (int)(char)param_1[0x16];
              if (iVar9 < 0x16) {
                uVar11 = 0x15 - iVar9;
                if (0x1e < (int)uVar11) {
                  uVar11 = 0x1f;
                }
                bVar1 = (int)param_1[0x15] >> (uVar11 & 0xff) < *(int *)(iVar3 + 0x1d90);
              }
              else {
                uVar11 = iVar9 - 0x15;
                if (0x1e < (int)uVar11) {
                  uVar11 = 0x1f;
                }
                if ((int)param_1[0x15] < *(int *)(iVar3 + 0x1d90) >> (uVar11 & 0xff)) {
                  bVar1 = true;
                }
                else {
                  bVar1 = false;
                }
              }
              if (bVar1) {
                uVar19 = 0;
                *(undefined4 *)(iVar3 + 0x1d84) = 0;
              }
              else {
                *(undefined4 *)(iVar3 + 0x1d84) = 1;
              }
            }
            if (*(uint *)(iVar3 + 0x1d80) != uVar19) {
LAB_000895ca:
              FUN_00087140(iVar3 + 0x1854,iVar3 + 0x7b4,iVar3 + 0x83c);
            }
          }
          else if (*param_2 != *(int *)(iVar3 + 0x1d80)) goto LAB_000895ca;
          if (param_10 == 0) {
            FUN_000948ac(iVar3 + 0xc28,iVar3 + 0x1868,piVar26,iVar3 + 0x1cc4,iVar3 + 0x1cc8,
                         iVar3 + 0xa50,piVar26[-1],piVar26 + 0x87,param_1[0xc],param_1[3],
                         *(undefined4 *)(iVar3 + 0x1890),*param_1);
          }
          iVar9 = *(int *)(iVar3 + 0x794);
          if (iVar9 < 0x3d70a3d) {
            iVar9 = 0x3d70a3d;
          }
          if ((iVar9 < *(int *)(iVar3 + 0x798)) && (-1 < (int)(*param_1 << 0x1f))) {
            puVar25 = (undefined4 *)(iVar3 + 0x1864);
            *(undefined1 *)(iVar3 + 0x1eb4) = 1;
            do {
              puVar25 = puVar25 + 1;
              *puVar25 = 3;
            } while (puVar25 != (undefined4 *)(iVar3 + 0x188c));
          }
          else {
            *(undefined1 *)(iVar3 + 0x1eb4) = 0;
          }
          iVar28 = iVar28 + 1;
          piVar26 = piVar26 + 0x89;
          *(undefined4 *)(iVar3 + 0x1864) = *(undefined4 *)(iVar3 + 0x1868);
          *(undefined4 *)(iVar3 + 0x1d78) = *(undefined4 *)(iVar3 + 0x1470);
          if ((int)uVar17 <= iVar28) goto LAB_00089632;
          iVar3 = piVar4[iVar28];
        } while( true );
      }
      goto LAB_0008967c;
    }
    if (((uint)local_16c & 0xfffffffd) != 1) goto LAB_0008956c;
LAB_0008995c:
    piVar4 = (int *)FUN_0008aba0(param_6 + 0xaa4,param_8 + 0x111,*(undefined4 *)(param_4 + 0x1c),
                                 param_6 + 0xa80,*(undefined1 *)(param_6 + 0x1eae),puVar22);
    param_8[0x89] = (int)piVar4;
    *(int *)(param_6 + 0x1cbc) = param_6 + 0xb70;
    if ((*(char *)(param_6 + 0x1eae) != '\0') && (*(char *)((int)param_8 + 0x446) != '\0')) {
      *(undefined4 *)(param_6 + 0xc14) = *(undefined4 *)(param_6 + 0xbe4);
    }
    piVar26 = (int *)*param_8;
    iVar3 = *piVar26;
    if (iVar3 == *piVar4) {
      if (-1 < iVar3) {
        iVar28 = 0;
        piVar31 = piVar4;
        piVar32 = piVar26;
        do {
          piVar32 = piVar32 + 1;
          piVar31 = piVar31 + 1;
          iVar28 = iVar28 + 1;
          if (*piVar32 != *piVar31) {
            local_16c = (int *)0x1;
            break;
          }
        } while (iVar28 <= iVar3);
        if (iVar3 != 0) {
          iVar28 = 0;
          piVar31 = piVar4 + 7;
          piVar32 = piVar26 + 7;
          do {
            iVar28 = iVar28 + 1;
            if (*piVar32 != *piVar31) {
              local_16c = (int *)0x1;
              break;
            }
            piVar31 = piVar31 + 1;
            piVar32 = piVar32 + 1;
          } while (iVar3 != iVar28);
        }
      }
      if (piVar26[0xc] == piVar4[0xc]) goto LAB_0008956c;
    }
    if (0 < (int)uVar17) {
      local_16c = (int *)0x1;
      goto LAB_00089574;
    }
    goto LAB_00089f4e;
  }
  if (*(char *)((int)param_8 + 0x221) == '\0') {
    if (*(char *)((int)param_8 + 0x445) == '\0') {
      bVar15 = *(byte *)(param_8 + 0x111);
      if (*(byte *)(param_8 + 0x111) < *(byte *)(param_8 + 0x88)) {
        bVar15 = *(byte *)(param_8 + 0x88);
      }
      *(byte *)(param_8 + 0x88) = bVar15;
      *(byte *)(param_8 + 0x111) = bVar15;
    }
    else {
      *(char *)(param_8 + 0x88) = (char)param_8[0x111];
    }
  }
  else if (*(char *)((int)param_8 + 0x445) == '\0') {
    *(char *)(param_8 + 0x111) = (char)param_8[0x88];
  }
  else {
    bVar15 = *(byte *)(param_8 + 0x88);
    if (*(byte *)(param_8 + 0x111) <= *(byte *)(param_8 + 0x88)) {
      bVar15 = *(byte *)(param_8 + 0x111);
    }
    *(byte *)(param_8 + 0x88) = bVar15;
    *(byte *)(param_8 + 0x111) = bVar15;
  }
  iVar3 = FUN_0008aba0(param_5 + 0xaa4,param_8 + 0x88,*(undefined4 *)(param_4 + 0x1c),
                       param_5 + 0xa80,*(undefined1 *)(param_5 + 0x1eae),puVar22);
  *param_8 = iVar3;
  *(int *)(param_5 + 0x1cbc) = param_5 + 0xb70;
  if ((*(char *)(param_5 + 0x1eae) != '\0') && (*(char *)((int)param_8 + 0x222) != '\0')) {
    *(undefined4 *)(param_5 + 0xc14) = *(undefined4 *)(param_5 + 0xbe4);
  }
  param_8[0x89] = iVar3;
  *(int *)(param_6 + 0x1cbc) = param_5 + 0xb70;
  if (0 < (int)uVar17) goto LAB_00089574;
switchD_00089684_caseD_2:
  pcVar23 = (char *)((int)param_8 + 0x215);
  FUN_00088ad4(param_5 + 0x9c8,param_6 + 0x9c8,param_5 + 0xa48,param_6 + 0xa48,*param_8,
               param_8 + 0x47,param_8 + 0xd0,param_1,param_5,2,param_9 + 0x28,uVar18);
  FUN_00088200(param_8 + 1,param_8 + 0x8a);
  piVar4 = param_8;
  do {
    piVar4 = piVar4 + 1;
    iVar3 = *piVar4;
    cVar16 = '\x1e';
    if (iVar3 < 0x3c000001) {
      cVar16 = '\0';
      if (iVar3 >> 0x19 != 0) {
        cVar16 = (char)(iVar3 >> 0x19) + '\x01';
      }
    }
    pcVar23 = pcVar23 + 1;
    *pcVar23 = cVar16;
  } while (param_8 + 10 != piVar4);
  if (*(int *)*param_8 < 2) {
    uVar18 = 1;
  }
  else {
    uVar18 = 2;
  }
  FUN_000873f8((int)param_8 + 0x216,param_9,param_5 + 0x83c,param_5 + 0x1d34,1,uVar18,0,
               *(undefined4 *)(param_4 + 0xc));
  FUN_00088168((int)param_8 + 0x43a,param_8 + 0x8a);
  uVar18 = 1;
  if (1 < *(int *)param_8[0x89]) {
    uVar18 = 2;
  }
  FUN_000873f8((int)param_8 + 0x43a,param_9,param_6 + 0x83c,param_6 + 0x1d34,1,uVar18,1,
               *(undefined4 *)(param_4 + 0xc));
  param_2[0xf] = 1;
  *(undefined4 *)(param_5 + 0x1d7c) = 0;
  *(undefined4 *)(param_6 + 0x1d7c) = 1;
  FUN_000873f8(param_8 + 0x47,(undefined4 *)*param_8 + 7,param_5 + 0x7b4,(int *)(param_5 + 0x1d20),
               param_2[0xf],*(undefined4 *)*param_8,0,*(undefined4 *)(param_4 + 0xc));
  FUN_000873f8(param_8 + 0xd0,(undefined4 *)param_8[0x89] + 7,param_6 + 0x7b4,param_6 + 0x1d20,
               param_2[0xf],*(undefined4 *)param_8[0x89],1,*(undefined4 *)(param_4 + 0xc));
  iVar3 = *(int *)(param_5 + 0x1d20);
  goto joined_r0x0008a0de;
LAB_00089632:
  piVar26 = param_8;
  do {
    if (*(char *)((int)piVar26 + 0x223) != '\0') {
      iVar3 = 0;
      piVar31 = (int *)(*piVar26 + 0x1c);
      puVar10 = (uint *)(*piVar4 + 0x1d0c);
      do {
        iVar3 = iVar3 + 1;
        if (*piVar31 == 1) {
          uVar19 = param_1[3];
        }
        else {
          uVar19 = param_1[2];
        }
        *puVar10 = uVar19;
        piVar31 = piVar31 + 1;
        puVar10 = puVar10 + 1;
      } while (iVar3 < (int)(uint)*(byte *)((int)piVar26 + 0x223));
    }
    piVar26 = piVar26 + 0x89;
    piVar4 = piVar4 + 1;
  } while (piVar26 != param_8 + uVar17 * 0x89);
LAB_0008967c:
  switch(local_16c) {
  case (int *)0x0:
    pcVar23 = (char *)((int)param_8 + 0x215);
    FUN_00088ad4(param_5 + 0x9c8,0,param_5 + 0xa48,0,*param_8,param_8 + 0x47,0,param_1,param_5,0,0,
                 uVar18);
    piVar4 = param_8;
    do {
      piVar4 = piVar4 + 1;
      iVar3 = *piVar4;
      cVar16 = '\x1e';
      if (iVar3 < 0x3c000001) {
        cVar16 = '\0';
        if (iVar3 >> 0x19 != 0) {
          cVar16 = (char)(iVar3 >> 0x19) + '\x01';
        }
      }
      pcVar23 = pcVar23 + 1;
      *pcVar23 = cVar16;
    } while (piVar4 != param_8 + 10);
    if (*(int *)*param_8 < 2) {
      uVar18 = 1;
    }
    else {
      uVar18 = 2;
    }
    FUN_000873f8((int)param_8 + 0x216,param_9,param_5 + 0x83c,param_5 + 0x1d34,0,uVar18,0,
                 *(undefined4 *)(param_4 + 0xc));
    param_2[0xf] = 0;
    *(undefined4 *)(param_5 + 0x1d7c) = 0;
    FUN_000873f8(param_8 + 0x47,(undefined4 *)*param_8 + 7,param_5 + 0x7b4,(int *)(param_5 + 0x1d20)
                 ,0,*(undefined4 *)*param_8,0,*(undefined4 *)(param_4 + 0xc));
    if (*(int *)(param_5 + 0x1d20) == 1) {
      *(int *)(param_5 + 0x800) = *(int *)(param_5 + 0x800) + 1;
    }
    else {
      *(undefined4 *)(param_5 + 0x800) = 0;
    }
    goto joined_r0x0008a100;
  case (int *)0x1:
    piVar26 = (int *)*param_8;
LAB_00089f4e:
    FUN_00088ad4(param_5 + 0x9c8,0,param_5 + 0xa48,0,piVar26,param_8 + 0x47,0,param_1,param_5,0,0,
                 uVar18);
    pcVar23 = (char *)((int)param_8 + 0x215);
    FUN_00088ad4(param_6 + 0x9c8,0,param_6 + 0xa48,0,param_8[0x89],param_8 + 0xd0,0,param_1,param_6,
                 0,0,uVar18);
    piVar4 = param_8;
    do {
      piVar4 = piVar4 + 1;
      iVar3 = *piVar4;
      cVar16 = '\x1e';
      if (iVar3 < 0x3c000001) {
        cVar16 = '\0';
        if (iVar3 >> 0x19 != 0) {
          cVar16 = (char)(iVar3 >> 0x19) + '\x01';
        }
      }
      pcVar23 = pcVar23 + 1;
      *pcVar23 = cVar16;
    } while (param_8 + 10 != piVar4);
    if (*(int *)*param_8 < 2) {
      uVar18 = 1;
    }
    else {
      uVar18 = 2;
    }
    pcVar23 = (char *)((int)param_8 + 0x439);
    FUN_000873f8((int)param_8 + 0x216,param_9,param_5 + 0x83c,param_5 + 0x1d34,0,uVar18,0,
                 *(undefined4 *)(param_4 + 0xc));
    piVar4 = param_8 + 0x89;
    do {
      piVar4 = piVar4 + 1;
      iVar3 = *piVar4;
      cVar16 = '\x1e';
      if (iVar3 < 0x3c000001) {
        cVar16 = '\0';
        if (iVar3 >> 0x19 != 0) {
          cVar16 = (char)(iVar3 >> 0x19) + '\x01';
        }
      }
      pcVar23 = pcVar23 + 1;
      *pcVar23 = cVar16;
    } while (param_8 + 0x93 != piVar4);
    if (*(int *)param_8[0x89] < 2) {
      uVar18 = 1;
    }
    else {
      uVar18 = 2;
    }
    FUN_000873f8((int)param_8 + 0x43a,param_9,param_6 + 0x83c,param_6 + 0x1d34,0,uVar18,0,
                 *(undefined4 *)(param_4 + 0xc));
    param_2[0xf] = 0;
    *(undefined4 *)(param_5 + 0x1d7c) = 0;
    *(undefined4 *)(param_6 + 0x1d7c) = 0;
    FUN_000873f8(param_8 + 0x47,(undefined4 *)*param_8 + 7,param_5 + 0x7b4,param_5 + 0x1d20,
                 param_2[0xf],*(undefined4 *)*param_8,0,*(undefined4 *)(param_4 + 0xc));
    FUN_000873f8(param_8 + 0xd0,(undefined4 *)param_8[0x89] + 7,param_6 + 0x7b4,param_6 + 0x1d20,
                 param_2[0xf],*(undefined4 *)param_8[0x89],0,*(undefined4 *)(param_4 + 0xc));
    break;
  case (int *)0x2:
    goto switchD_00089684_caseD_2;
  case (int *)0x3:
    piVar26 = param_8 + 0x47;
    FUN_00088ad4(param_5 + 0x9c8,0,param_5 + 0xa48,0,*param_8,piVar26,0,param_1,param_5,0,0,uVar18);
    pcVar21 = (char *)((int)param_8 + 0x215);
    FUN_00088ad4(param_6 + 0x9c8,0,param_6 + 0xa48,0,param_8[0x89],param_8 + 0xd0,0,param_1,param_6,
                 0,0,uVar18);
    FUN_00088ad4(param_5 + 0x9c8,param_6 + 0x9c8,param_5 + 0xa48,param_6 + 0xa48,*param_8,
                 param_8 + 0xb,param_8 + 0x94,param_1,param_5,2,param_9 + 0x28,uVar18);
    pcVar23 = pcVar21;
    piVar4 = param_8;
    do {
      piVar4 = piVar4 + 1;
      iVar3 = *piVar4;
      cVar16 = '\x1e';
      if (iVar3 < 0x3c000001) {
        cVar16 = '\0';
        if (iVar3 >> 0x19 != 0) {
          cVar16 = (char)(iVar3 >> 0x19) + '\x01';
        }
      }
      pcVar23 = pcVar23 + 1;
      *pcVar23 = cVar16;
    } while (piVar4 != param_8 + 10);
    piVar4 = param_8 + 0x89;
    pcVar5 = (char *)((int)param_8 + 0x439);
    pcVar23 = pcVar5;
    do {
      piVar4 = piVar4 + 1;
      iVar3 = *piVar4;
      cVar16 = '\x1e';
      if (iVar3 < 0x3c000001) {
        cVar16 = '\0';
        if (iVar3 >> 0x19 != 0) {
          cVar16 = (char)(iVar3 >> 0x19) + '\x01';
        }
      }
      pcVar23 = pcVar23 + 1;
      *pcVar23 = cVar16;
    } while (piVar4 != param_8 + 0x93);
    pcVar29 = (char *)((int)param_8 + 0x20b);
    FUN_00088200(param_8 + 1,param_8 + 0x8a);
    pcVar23 = pcVar29;
    piVar4 = param_8;
    do {
      piVar4 = piVar4 + 1;
      iVar3 = *piVar4;
      cVar16 = '\x1e';
      if (iVar3 < 0x3c000001) {
        cVar16 = '\0';
        if (iVar3 >> 0x19 != 0) {
          cVar16 = (char)(iVar3 >> 0x19) + '\x01';
        }
      }
      pcVar23 = pcVar23 + 1;
      *pcVar23 = cVar16;
    } while (piVar4 != param_8 + 10);
    FUN_00088168(param_8 + 0x10c,param_8 + 0x8a);
    if (0 < (int)uVar17) {
      memcpy(local_88,(void *)(param_5 + 0x7c4),0x30);
      memcpy(local_e4,(void *)(param_5 + 0x84c),5);
      local_fc[2] = *(undefined4 *)(param_5 + 0x7b8);
      local_fc[4] = *(undefined4 *)(param_5 + 0x840);
      if (param_2[0x10] != 0) {
        *(undefined4 *)(param_5 + 0x7b8) = 0;
        *(undefined4 *)(param_5 + 0x840) = 0;
      }
      if (uVar17 != 1) {
        memcpy(auStack_58,(void *)(param_6 + 0x7c4),0x30);
        memcpy(auStack_df,(void *)(param_6 + 0x84c),5);
        local_fc[3] = *(undefined4 *)(param_6 + 0x7b8);
        local_e8 = *(undefined4 *)(param_6 + 0x840);
        if (param_2[0x10] != 0) {
          *(undefined4 *)(param_6 + 0x7b8) = 0;
          *(undefined4 *)(param_6 + 0x840) = 0;
        }
      }
    }
    pvVar6 = (void *)(param_5 + 0x1d20);
    FUN_000873f8(piVar26,(undefined4 *)*param_8 + 7,param_5 + 0x7b4,pvVar6,0,*(undefined4 *)*param_8
                 ,0,*(undefined4 *)(param_4 + 0xc));
    __dest_01 = (void *)(param_6 + 0x1d20);
    FUN_000873f8(param_8 + 0xd0,(undefined4 *)param_8[0x89] + 7,param_6 + 0x7b4,__dest_01,0,
                 *(undefined4 *)param_8[0x89],0,*(undefined4 *)(param_4 + 0xc));
    uVar19 = (uint)*(byte *)((int)param_8 + 0x223);
    if (uVar19 != 0) {
      iVar3 = 0;
      piVar31 = (int *)(param_5 + 0x1894);
      piVar32 = (int *)(param_6 + 0x1894);
      iVar28 = 0;
      piVar4 = (int *)(param_5 + 0x1d0c);
      do {
        if (0 < *piVar4) {
          iVar30 = iVar3 + 1;
          iVar9 = 0;
          piVar7 = piVar32;
          piVar8 = piVar31;
          pcVar23 = (char *)(iVar3 + 0x11c + (int)param_8);
          do {
            iVar3 = iVar30 + iVar9;
            iVar9 = iVar9 + 1;
            *piVar8 = (int)*pcVar23;
            *piVar7 = (int)pcVar23[0x224];
            piVar7 = piVar7 + 1;
            piVar8 = piVar8 + 1;
            pcVar23 = pcVar23 + 1;
          } while (iVar9 < *piVar4);
          uVar19 = (uint)*(byte *)((int)param_8 + 0x223);
        }
        iVar28 = iVar28 + 1;
        piVar31 = piVar31 + 0x30;
        piVar32 = piVar32 + 0x30;
        piVar4 = piVar4 + 1;
      } while (iVar28 < (int)uVar19);
    }
    __dest = (void *)(param_5 + 0x1d34);
    pcVar23 = (char *)(param_5 + 0x1d47);
    if (*(int *)*param_8 < 2) {
      uVar18 = 1;
    }
    else {
      uVar18 = 2;
    }
    FUN_000873f8((int)param_8 + 0x216,param_9,param_5 + 0x83c,__dest,0,uVar18,0,
                 *(undefined4 *)(param_4 + 0xc));
    pcVar12 = pcVar23;
    pcVar14 = pcVar21;
    do {
      pcVar14 = pcVar14 + 1;
      pcVar12 = pcVar12 + 1;
      *pcVar12 = *pcVar14;
    } while (pcVar14 != (char *)((int)param_8 + 0x21f));
    __dest_00 = (void *)(param_6 + 0x1d34);
    if (*(int *)param_8[0x89] < 2) {
      uVar18 = 1;
    }
    else {
      uVar18 = 2;
    }
    pcVar34 = (char *)(param_6 + 0x1d47);
    FUN_000873f8((int)param_8 + 0x43a,param_9,param_6 + 0x83c,__dest_00,0,uVar18,0,
                 *(undefined4 *)(param_4 + 0xc));
    pcVar12 = pcVar34;
    pcVar14 = pcVar5;
    do {
      pcVar14 = pcVar14 + 1;
      pcVar12 = pcVar12 + 1;
      *pcVar12 = *pcVar14;
    } while (pcVar14 != (char *)((int)param_8 + 0x443));
    uVar19 = 0;
    param_2[0xf] = 0;
    *(undefined4 *)(param_5 + 0x1d7c) = 0;
    *(undefined4 *)(param_6 + 0x1d7c) = 0;
    iVar3 = FUN_00086f7c(param_2,param_3,param_4,param_5 + 0x1854,param_6 + 0x1854,param_7,*param_1)
    ;
    if (0 < (int)uVar17) {
      puVar35 = &uStack_e5;
      puVar37 = &uStack_89;
      __src = pvVar6;
      iVar28 = param_5;
      piVar4 = local_fc + 2;
      piVar31 = local_fc + 4;
      __src_00 = __dest;
      while( true ) {
        puVar24 = (undefined1 *)(iVar28 + 0x7c3);
        puVar13 = puVar37;
        do {
          puVar24 = puVar24 + 1;
          uVar2 = *puVar24;
          puVar13 = puVar13 + 1;
          *puVar24 = *puVar13;
          *puVar13 = uVar2;
        } while (puVar24 != (undefined1 *)(iVar28 + 0x7f3));
        puVar24 = puVar35;
        puVar13 = (undefined1 *)(iVar28 + 0x84c);
        do {
          puVar24 = puVar24 + 1;
          uVar2 = *puVar13;
          puVar20 = puVar13 + 1;
          *puVar13 = *puVar24;
          *puVar24 = uVar2;
          puVar13 = puVar20;
        } while (puVar20 != (undefined1 *)(iVar28 + 0x851));
        iVar30 = *(int *)(iVar28 + 0x840);
        iVar9 = *piVar4;
        *piVar4 = *(int *)(iVar28 + 0x7b8);
        *(int *)(iVar28 + 0x7b8) = iVar9;
        iVar9 = *piVar31;
        *piVar31 = iVar30;
        *(int *)(iVar28 + 0x840) = iVar9;
        memcpy(auStack_d8 + uVar19 * 0x14,__src,0x14);
        memcpy(auStack_b0 + uVar19 * 0x14,__src_00,0x14);
        if (param_2[0x10] == 0) {
          *(undefined4 *)(iVar28 + 0x7b8) = 0;
          *(undefined4 *)(iVar28 + 0x840) = 0;
        }
        uVar19 = uVar19 + 1;
        puVar35 = puVar35 + 5;
        puVar37 = puVar37 + 0x30;
        if (uVar17 == uVar19) break;
        iVar28 = local_fc[uVar19];
        __src = (void *)(iVar28 + 0x1d20);
        __src_00 = (void *)(iVar28 + 0x1d34);
        piVar4 = piVar4 + 1;
        piVar31 = piVar31 + 1;
      }
    }
    FUN_000873f8(param_8 + 0xb,(undefined4 *)*param_8 + 7,param_5 + 0x7b4,pvVar6,1,
                 *(undefined4 *)*param_8,0,*(undefined4 *)(param_4 + 0xc));
    FUN_000873f8(param_8 + 0x94,(undefined4 *)param_8[0x89] + 7,param_6 + 0x7b4,__dest_01,1,
                 *(undefined4 *)param_8[0x89],1,*(undefined4 *)(param_4 + 0xc));
    uVar19 = (uint)*(byte *)((int)param_8 + 0x223);
    if (uVar19 != 0) {
      iVar9 = 0;
      piVar32 = (int *)(param_5 + 0x1894);
      piVar31 = (int *)(param_6 + 0x1894);
      iVar28 = 0;
      piVar4 = (int *)(param_5 + 0x1d0c);
      do {
        if (0 < *piVar4) {
          iVar27 = iVar9 + 1;
          iVar30 = 0;
          piVar7 = piVar31;
          piVar8 = piVar32;
          pcVar14 = (char *)(iVar9 + 0x2c + (int)param_8);
          do {
            iVar9 = iVar27 + iVar30;
            iVar30 = iVar30 + 1;
            *piVar8 = (int)*pcVar14;
            *piVar7 = (int)pcVar14[0x224];
            piVar7 = piVar7 + 1;
            piVar8 = piVar8 + 1;
            pcVar14 = pcVar14 + 1;
          } while (iVar30 < *piVar4);
          uVar19 = (uint)*(byte *)((int)param_8 + 0x223);
        }
        iVar28 = iVar28 + 1;
        piVar32 = piVar32 + 0x30;
        piVar31 = piVar31 + 0x30;
        piVar4 = piVar4 + 1;
      } while (iVar28 < (int)uVar19);
    }
    if (*(int *)*param_8 < 2) {
      uVar18 = 1;
    }
    else {
      uVar18 = 2;
    }
    FUN_000873f8(param_8 + 0x83,param_9,param_5 + 0x83c,__dest,1,uVar18,0,
                 *(undefined4 *)(param_4 + 0xc));
    do {
      pcVar29 = pcVar29 + 1;
      pcVar23 = pcVar23 + 1;
      *pcVar23 = *pcVar29;
    } while (pcVar29 != pcVar21);
    if (*(int *)param_8[0x89] < 2) {
      uVar18 = 1;
    }
    else {
      uVar18 = 2;
    }
    FUN_000873f8(param_8 + 0x10c,param_9,param_6 + 0x83c,__dest_00,1,uVar18,1,
                 *(undefined4 *)(param_4 + 0xc));
    pcVar23 = (char *)((int)param_8 + 0x42f);
    do {
      pcVar23 = pcVar23 + 1;
      pcVar34 = pcVar34 + 1;
      *pcVar34 = *pcVar23;
    } while (pcVar23 != pcVar5);
    param_2[0xf] = 1;
    *(undefined4 *)(param_5 + 0x1d7c) = 0;
    *(undefined4 *)(param_6 + 0x1d7c) = 1;
    uVar33 = *(undefined4 *)(param_6 + 0x1cc4);
    uVar18 = *(undefined4 *)(param_5 + 0x1cc4);
    iVar28 = FUN_00086f7c(param_2,param_3,param_4,param_5 + 0x1854,param_6 + 0x1854,param_7,*param_1
                         );
    *(undefined4 *)(param_5 + 0x1cc4) = uVar18;
    *(undefined4 *)(param_6 + 0x1cc4) = uVar33;
    if (iVar28 < iVar3) {
      if (0 < (int)uVar17) {
        piVar4 = piVar26 + uVar17 * 0x89;
        do {
          memcpy(piVar26,piVar26 + -0x3c,0xf0);
          piVar31 = piVar26 + 0x3c;
          pvVar6 = (void *)((int)piVar26 + 0xfa);
          piVar26 = piVar26 + 0x89;
          memcpy(pvVar6,piVar31,10);
        } while (piVar4 != piVar26);
      }
      param_2[0xf] = 1;
      *(undefined4 *)(param_5 + 0x1d7c) = 0;
      *(undefined4 *)(param_6 + 0x1d7c) = 1;
    }
    else {
      if (0 < (int)uVar17) {
        memcpy((void *)(param_5 + 0x7c4),local_88,0x30);
        *(int *)(param_5 + 0x7b8) = local_fc[2];
        memcpy((void *)(param_5 + 0x84c),local_e4,5);
        memcpy(pvVar6,auStack_d8,0x14);
        memcpy(__dest,auStack_b0,0x14);
        *(int *)(param_5 + 0x840) = local_fc[4];
        if (uVar17 != 1) {
          memcpy((void *)(param_6 + 0x7c4),auStack_58,0x30);
          *(int *)(param_6 + 0x7b8) = local_fc[3];
          memcpy((void *)(param_6 + 0x84c),auStack_df,5);
          memcpy(__dest_01,auStack_c4,0x14);
          memcpy(__dest_00,auStack_9c,0x14);
          *(undefined4 *)(param_6 + 0x840) = local_e8;
        }
      }
      param_2[0xf] = 0;
      *(undefined4 *)(param_5 + 0x1d7c) = 0;
      *(undefined4 *)(param_6 + 0x1d7c) = 0;
    }
  }
  local_16c = (int *)(param_5 + 0x1d20);
  iVar3 = *local_16c;
joined_r0x0008a0de:
  if ((iVar3 == 1) || (*(int *)(param_6 + 0x1d20) == 1)) {
    *(int *)(param_5 + 0x800) = *(int *)(param_5 + 0x800) + 1;
    *(int *)(param_6 + 0x800) = *(int *)(param_6 + 0x800) + 1;
  }
  else {
    *(undefined4 *)(param_5 + 0x800) = 0;
    *(undefined4 *)(param_6 + 0x800) = 0;
  }
joined_r0x0008a100:
  if ((int)uVar17 < 1) {
    local_160 = param_5 + 0x1854;
    FUN_000869dc(param_2,param_3,param_4,local_160,param_7,*param_1);
  }
  else {
    local_160 = param_5 + 0x1854;
    puVar37 = (undefined1 *)((int)param_8 + 0x21f);
    piVar26 = param_8 + uVar17 * 0x89;
    piVar4 = local_fc;
    do {
      uVar19 = (uint)(byte)puVar37[4];
      iVar3 = *piVar4;
      if (uVar19 != 0) {
        iVar28 = 0;
        piVar32 = (int *)(iVar3 + 0x1894);
        iVar9 = 0;
        piVar31 = (int *)(iVar3 + 0x1d0c);
        do {
          iVar30 = *piVar31;
          if (0 < iVar30) {
            piVar7 = piVar32;
            pcVar23 = (char *)(iVar28 + 0x11c + (int)param_8);
            do {
              pcVar21 = pcVar23 + 1;
              *piVar7 = (int)*pcVar23;
              piVar7 = piVar7 + 1;
              pcVar23 = pcVar21;
            } while (pcVar21 != (char *)((int)param_8 + iVar30 + iVar28 + 0x11c));
            uVar19 = (uint)(byte)puVar37[4];
            iVar28 = iVar28 + iVar30;
          }
          iVar9 = iVar9 + 1;
          piVar32 = piVar32 + 0x30;
          piVar31 = piVar31 + 1;
        } while (iVar9 < (int)uVar19);
      }
      puVar24 = (undefined1 *)(iVar3 + 0x1d47);
      puVar35 = puVar37 + -10;
      do {
        puVar13 = puVar35;
        puVar35 = puVar13 + 1;
        puVar24 = puVar24 + 1;
        *puVar24 = *puVar35;
      } while (puVar35 != puVar37);
      puVar37 = puVar13 + 0x225;
      param_8 = param_8 + 0x89;
      piVar4 = piVar4 + 1;
    } while (piVar26 != param_8);
    if (uVar17 == 2) {
      FUN_00086bb8(param_2,param_3,param_4,local_160,param_6 + 0x1854,param_7,*param_1);
    }
    else {
      FUN_000869dc(param_2,param_3,param_4,local_160,param_7,*param_1);
    }
    iVar3 = 0;
    piVar4 = local_fc;
    do {
      iVar28 = *piVar4;
      if (0 < *(int *)(iVar28 + 0xa84)) {
        puVar36 = (undefined4 *)(iVar28 + 0x9c4);
        puVar25 = (undefined4 *)
                  (iVar28 + (*(int *)(iVar28 + 0xa90) >> (*(uint *)(iVar28 + 0xa88) & 0xff)) * 4 +
                  0x9c4);
        iVar9 = 0;
        do {
          puVar25 = puVar25 + 1;
          puVar36 = puVar36 + 1;
          iVar9 = iVar9 + 1;
          memcpy((void *)*puVar36,(void *)*puVar25,0x100);
        } while (iVar9 < *(int *)(iVar28 + 0xa84));
      }
      iVar3 = iVar3 + 1;
      *(undefined4 *)(iVar28 + 0xa48) = *(undefined4 *)(iVar28 + 0xa4c);
      piVar4 = piVar4 + 1;
    } while (iVar3 < (int)uVar17);
  }
  param_2[0x10] = param_2[0xf];
  return;
}
