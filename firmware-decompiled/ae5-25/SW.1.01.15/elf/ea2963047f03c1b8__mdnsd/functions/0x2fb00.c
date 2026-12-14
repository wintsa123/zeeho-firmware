// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 FUN_0002f7d0、FUN_00028d60、FUN_0002c884、FUN_0002df54、FUN_0003cd9c，使用字符串 "handle_unanswered_query: setting req_DO false…"，并访问全局量 LAB_0002fb42，根据条件分支处理。
// 名称：FUN_0002fb00
// 地址：0x2fb00
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_0002fb00(int param_1)

{
  undefined1 uVar1;
  byte bVar2;
  undefined1 uVar3;
  bool bVar4;
  undefined4 uVar5;
  undefined4 extraout_r1;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined2 *puVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  undefined8 uVar16;
  undefined4 in_stack_ffffffc0;
  undefined2 uVar17;

  uVar17 = (undefined2)((uint)in_stack_ffffffc0 >> 0x10);
  piVar11 = *(int **)(param_1 + 700);
  if (*(int *)(param_1 + 0x234) - (piVar11[4] + piVar11[3]) < 0) {
    return;
  }
  if ((char)piVar11[0x9d] != '\0') {
    if (piVar11[0x49] == 1) {
      FUN_0002f7d0(param_1,piVar11);
    }
    iVar6 = piVar11[0x45];
    if (iVar6 == 2) {
      if ((piVar11[0xe] == 0) || (*(char *)(piVar11[0xe] + 8) == '\0')) {
        FUN_00028d60(param_1,piVar11,0);
      }
      else {
LAB_0002fb42:
        FUN_0002c884(param_1,piVar11);
      }
    }
    else if (iVar6 == 3) {
      FUN_0002df54(param_1,piVar11);
    }
    else if (iVar6 == 1) goto LAB_0002fb42;
  }
  iVar6 = *(int *)(param_1 + 700);
  if ((*(char *)(iVar6 + 0xec) != '\0') && (*(char *)(iVar6 + 0x280) == '\x02')) {
    iVar7 = *(int *)(iVar6 + 0xdc);
    if (*(char *)(iVar7 + 0x13c) == '\0') {
      if (*(char *)(iVar7 + 0x13a) != '\0') {
        *(char *)(iVar7 + 0x13b) = *(char *)(iVar7 + 0x13b) + '\x01';
        if (*(char *)(*(int *)(iVar6 + 0xdc) + 0x13b) == '\x03') {
          if (DAT_0007ad18 != 0) {
            FUN_0003cd9c(3,"handle_unanswered_query: setting req_DO false for %#a",
                         *(int *)(iVar6 + 0xdc) + 0xc);
          }
          *(undefined1 *)(*(int *)(iVar6 + 0xdc) + 0x13a) = 0;
        }
        goto LAB_0002fbfa;
      }
    }
    else {
LAB_0002fbfa:
      if (*(char *)(*(int *)(iVar6 + 0xdc) + 0x13a) != '\0') goto LAB_0002fc06;
    }
    *(undefined4 *)(iVar6 + 0xc4) = 0;
    *(undefined1 *)(iVar6 + 0x280) = 0;
    if (*(char *)(iVar6 + 0x281) != '\0') {
      *(undefined1 *)(iVar6 + 0x282) = 0;
    }
    if (DAT_0007ad18 != 0) {
      uVar5 = FUN_00033476(*(undefined2 *)(iVar6 + 0x270));
      FUN_0003cd9c(3,
                   "handle_unanswered_query: unanswered query for %##s (%s), so turned off validation for %#a"
                   ,iVar6 + 0x170,uVar5,*(int *)(iVar6 + 0xdc) + 0xc);
    }
  }
LAB_0002fc06:
  if (((char)piVar11[0x9d] != '\0') && (piVar11[0x45] != 4)) {
    return;
  }
  bVar2 = *(byte *)(piVar11 + 0x3b);
  piVar12 = piVar11 + 0x5c;
  if (1 < bVar2) {
    iVar6 = piVar11[0x37];
    if ((iVar6 != 0) && (DAT_0007ad18 != 0)) {
      uVar5 = FUN_00033476((short)piVar11[0x9c]);
      uVar8 = (uint)CONCAT11(*(undefined1 *)(iVar6 + 0x20),*(undefined1 *)(iVar6 + 0x21));
      FUN_0003cd9c(3,
                   "uDNS_CheckCurrentQuestion: Sent %d unanswered queries for %##s (%s) to %#a:%d (%##s)"
                   ,bVar2,piVar12,uVar5,iVar6 + 0xc,uVar8,iVar6 + 0x28);
      uVar17 = (undefined2)(uVar8 >> 0x10);
    }
    FUN_0002a000(param_1,piVar11,0);
    *(undefined2 *)(piVar11 + 0x3a) = 1;
  }
  if (piVar11[0x37] == 0) {
    if ((short)piVar11[0x3a] == 0) {
LAB_0002fdec:
      uVar5 = FUN_000324dc(piVar12);
      FUN_0003debc(uVar5,499);
      iVar6 = FUN_00015ad8(param_1,extraout_r1,piVar11[1],piVar12);
      iVar7 = piVar11[0x37];
      if (iVar7 == 0) {
        iVar15 = piVar11[0x38];
        iVar7 = piVar11[0x39];
        if (iVar15 != 0 || iVar7 != 0) {
          uVar5 = FUN_00033476((short)piVar11[0x9c]);
          FUN_0003cd9c(0,
                       "uDNS_CheckCurrentQuestion: ERROR!!: valid DNSServer bits not zero 0x%x, 0x%x for question %##s (%s)"
                       ,iVar7,iVar15,piVar12,uVar5);
        }
        FUN_00018514(param_1,piVar11);
        if (piVar11[0x39] == 0 && piVar11[0x38] == 0) {
          if (DAT_0007ad18 != 0) {
            uVar5 = FUN_00033476((short)piVar11[0x9c]);
            FUN_0003cd9c(3,"uDNS_CheckCurrentQuestion: no DNS server for %##s (%s)",piVar12,uVar5);
          }
          piVar11[4] = 0;
        }
        else {
          piVar11[4] = piVar11[4] * 3;
          piVar11[3] = *(int *)(param_1 + 0x234);
          FUN_0001584c(param_1,piVar11);
          iVar7 = FUN_00018654(param_1,piVar11);
          piVar11[0x37] = iVar7;
          for (piVar10 = (int *)*piVar11; piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
            if ((int *)piVar10[0xf] == piVar11) {
              iVar7 = piVar11[0x39];
              piVar10[0x38] = piVar11[0x38];
              piVar10[0x39] = iVar7;
              piVar10[0x37] = piVar11[0x37];
            }
          }
          if (DAT_0007ad18 != 0) {
            iVar7 = piVar11[0x9e];
            uVar5 = FUN_00033476((short)piVar11[0x9c]);
            iVar15 = piVar11[0x37];
            if (iVar15 == 0) {
              uVar3 = 0;
              uVar1 = 0;
              iVar14 = 0;
            }
            else {
              uVar3 = *(undefined1 *)(iVar15 + 0x20);
              iVar14 = iVar15 + 0xc;
              uVar1 = *(undefined1 *)(iVar15 + 0x21);
            }
            FUN_0003cd9c(3,
                         "uDNS_checkCurrentQuestion: Tried all DNS servers, retry question %p SuppressUnusable %d %##s (%s) with DNS Server %#a:%d after 60 seconds, ThisQInterval %d"
                         ,piVar11,(char)iVar7,piVar12,uVar5,iVar14,CONCAT11(uVar3,uVar1),piVar11[4])
            ;
          }
        }
      }
      else {
        piVar11[4] = 0;
        FUN_0003cd9c(0,"uDNS_CheckCurrentQuestion DNS server %#a:%d for %##s is disabled",
                     iVar7 + 0xc,
                     CONCAT11(*(undefined1 *)(iVar7 + 0x20),*(undefined1 *)(iVar7 + 0x21)),piVar12);
      }
      if (iVar6 != 0) {
        for (piVar10 = *(int **)(iVar6 + 8); piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
          iVar7 = FUN_00033604(piVar10 + 1,piVar11);
          if (iVar7 != 0) {
            if (DAT_0007ad18 != 0) {
              uVar5 = FUN_00034170(piVar10 + 1,piVar10[9] + 4,param_1 + 0x2f);
              FUN_0003cd9c(3,"uDNS_CheckCurrentQuestion: Purged resourcerecord %s",uVar5);
            }
            FUN_00017754(param_1,piVar10);
          }
        }
      }
      uVar17 = *(undefined2 *)((int)piVar11 + 0x272);
      iVar14 = piVar11[1];
      iVar7 = piVar11[0x9c];
      iVar15 = FUN_000184a8(piVar12);
      if (iVar15 == 0) {
        uVar5 = 0x3c;
      }
      else {
        uVar5 = 900;
      }
      FUN_0001830c(param_1,param_1 + 0x7fdc,piVar12,iVar14,(short)iVar7,uVar17,uVar5,0,piVar11[0x37]
                  );
      *(undefined1 *)(piVar11 + 0x3b) = 0;
      if ((short)piVar11[0x52] != 0) {
        *(short *)(param_1 + 0x802a) = (short)piVar11[0x52];
      }
      iVar7 = *(int *)(param_1 + 0x234);
      if (iVar7 == 0) {
        iVar7 = 1;
      }
      FUN_0001e4c4(param_1,extraout_r1,iVar6,iVar7,1,0);
      iVar6 = *(int *)(param_1 + 0x234);
      if (iVar6 == 0) {
        iVar6 = 1;
      }
      FUN_00015ee4(param_1,extraout_r1,iVar6);
      *(undefined2 *)(param_1 + 0x802a) = 0;
      *(undefined1 *)(param_1 + 0x7fe0) = 0;
      return;
    }
    *(undefined2 *)((int)piVar11 + 0xea) = 1;
    FUN_00018514(param_1,piVar11);
    iVar6 = FUN_00018654(param_1,piVar11);
    if (iVar6 != 0) {
      if (DAT_0007ad18 != 0) {
        uVar5 = FUN_00033476((short)piVar11[0x9c]);
        uVar8 = (uint)CONCAT11(*(undefined1 *)(iVar6 + 0x20),*(undefined1 *)(iVar6 + 0x21));
        FUN_0003cd9c(3,
                     "uDNS_checkCurrentQuestion: Retrying question %p %##s (%s) DNS Server %#a:%d ThisQInterval %d"
                     ,piVar11,piVar12,uVar5,iVar6 + 0xc,uVar8,piVar11[4]);
        uVar17 = (undefined2)(uVar8 >> 0x10);
      }
      FUN_000265e0(param_1,piVar11,iVar6);
    }
    for (piVar10 = (int *)*piVar11; piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
      if ((int *)piVar10[0xf] == piVar11) {
        iVar6 = piVar11[0x39];
        piVar10[0x38] = piVar11[0x38];
        piVar10[0x39] = iVar6;
        piVar10[0x37] = piVar11[0x37];
      }
    }
    if (piVar11[0x37] == 0) goto LAB_0002fdec;
  }
  iVar6 = param_1 + 0x5ce4;
  if ((((char)piVar11[0xa0] == '\0') && ((char)piVar11[0x33] == '\0')) &&
     ((*(char *)((int)piVar11 + 0x281) == '\0' || (*(char *)((int)piVar11 + 0x282) == '\0')))) {
    puVar9 = &DAT_0004dea0;
  }
  else {
    puVar9 = &DAT_0004de9e;
  }
  FUN_000321ce(iVar6,*(undefined2 *)((int)piVar11 + 0x16e),*puVar9);
  uVar13 = param_1 + 0x5cf0;
  iVar7 = param_1 + 0x7fdc;
  uVar8 = FUN_00032344(iVar6,uVar13,iVar7,piVar12,(short)piVar11[0x9c],
                       *(undefined2 *)((int)piVar11 + 0x272));
  if (((((char)piVar11[0xa0] != '\0') || ((char)piVar11[0x33] != '\0')) ||
      ((*(char *)((int)piVar11 + 0x281) != '\0' && (*(char *)((int)piVar11 + 0x282) != '\0')))) &&
     (*(char *)(piVar11[0x37] + 0x134) == '\0')) {
    if (*(char *)((int)piVar11 + 0x281) == '\0') {
      uVar8 = FUN_00033ec0(iVar6,uVar8,iVar7);
    }
    else {
      uVar8 = FUN_00011e56(piVar11,iVar6,iVar6,uVar8,iVar7);
    }
  }
  if ((piVar11[0xe] == 0) || (*(char *)(piVar11[0xe] + 8) == '\0')) {
    if (uVar8 <= uVar13) {
LAB_0002fd52:
      bVar4 = false;
      goto LAB_000301b0;
    }
    if (piVar11[0x36] == 0) {
      iVar7 = FUN_00011c16(param_1,0);
      piVar11[0x36] = iVar7;
      if (iVar7 != 0) {
        FUN_000129be(iVar7,1,*(undefined4 *)(piVar11[0x37] + 0xc),piVar11);
      }
    }
    if (piVar11[0x36] == 0) goto LAB_0002fd52;
    iVar7 = piVar11[0x37];
    iVar6 = FUN_00035130(param_1,iVar6,uVar8,*(undefined4 *)(iVar7 + 4),piVar11[0x36],iVar7 + 0xc,
                         CONCAT22(uVar17,*(undefined2 *)(iVar7 + 0x20)),0,0,(char)piVar11[0x9f]);
    if (iVar6 == -0x10021) {
      if (DAT_0007ad18 != 0) {
        iVar6 = piVar11[0x37];
        uVar5 = FUN_00033476((short)piVar11[0x9c]);
        FUN_0003cd9c(3,
                     "uDNS_CheckCurrentQuestion: host unreachable error for DNS server %#a for question [%p] %##s (%s)"
                     ,iVar6 + 0xc,piVar11,piVar12,uVar5);
      }
      if (DAT_0007ac9d == '\0') {
        iVar6 = DAT_0006414c * 0x3c + *(int *)(param_1 + 0x234);
        if (iVar6 == 0) {
          iVar6 = 1;
        }
        *(int *)(piVar11[0x37] + 0x128) = iVar6;
      }
      uVar5 = FUN_00018654(param_1,piVar11);
      FUN_000265e0(param_1,piVar11,uVar5);
      if (*(short *)((int)piVar11 + 0xea) == 0) {
        iVar6 = (DAT_0006414c + 2) / 3;
        piVar11[4] = iVar6;
        iVar6 = *(int *)(param_1 + 0x234) - iVar6;
      }
      else {
        iVar6 = *(int *)(param_1 + 0x234);
      }
      piVar11[3] = iVar6;
      *(undefined1 *)(piVar11 + 0x3b) = 0;
      *(undefined2 *)(piVar11 + 0x3a) = 1;
      goto LAB_0002fffe;
    }
    if (iVar6 != -0x1001a) goto LAB_0002fd52;
  }
  else {
    if (uVar13 < uVar8) {
      if (piVar11[0x3c] != 0) {
        FUN_00018c1c(param_1);
      }
      if ((char)piVar11[0x9d] == '\0') {
        uVar5 = 1;
      }
      else {
        uVar5 = 2;
      }
      uVar16 = FUN_0002c65c(param_1,piVar12,uVar5,0x2b969,piVar11);
      piVar11[0x3c] = (int)uVar16;
      if (piVar11[0x45] == 4) {
        iVar7 = DAT_0006414c * 900;
        iVar6 = FUN_00030ea2(iVar7 / 10,(int)((ulonglong)uVar16 >> 0x20),DAT_0006414c * 0x21c);
        piVar11[4] = (uint)(iVar6 + iVar7) / 3;
      }
    }
    bVar4 = true;
LAB_000301b0:
    iVar7 = piVar11[4] * 2;
    piVar11[4] = iVar7;
    iVar6 = DAT_0006414c;
    if ((0 < iVar7) && (iVar7 < DAT_0006414c)) {
      piVar11[4] = DAT_0006414c;
    }
    *(char *)(piVar11 + 0x3b) = (char)piVar11[0x3b] + '\x01';
    if (iVar6 * 0xe10 < piVar11[4]) {
      piVar11[4] = iVar6 * 0xe10;
    }
    if ((bVar4) && (piVar11[0x45] != 4)) {
      if (piVar11[4] < iVar6 * 3) {
        piVar11[4] = piVar11[4] * 3;
      }
      if (iVar6 * 900 < piVar11[4]) {
        piVar11[4] = iVar6 * 900;
      }
      if (DAT_0007ad18 != 0) {
        uVar5 = FUN_00033476((short)piVar11[0x9c]);
        FUN_0003cd9c(3,
                     "uDNS_CheckCurrentQuestion: private non polling question for %##s (%s) will be retried in %d ms"
                     ,piVar12,uVar5,piVar11[4]);
      }
    }
    if (*(char *)(piVar11[0x37] + 0x134) != '\0') {
      if (piVar11[4] < DAT_0006414c * 2) {
        piVar11[4] = DAT_0006414c << 1;
      }
    }
  }
  piVar11[3] = *(int *)(param_1 + 0x234);
LAB_0002fffe:
  FUN_0001584c(param_1,piVar11);
  return;
}
