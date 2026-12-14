// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 block、FUN_0007c5b0、memcpy、FUN_0005543c、VectorSignedToFloat，操作全局量 LAB_00056504、LAB_000558d0，根据条件分支处理，包含循环遍历。
// 名称：FUN_00055630
// 地址：0x55630
// 组件：gocsdk
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00056ae0) */
/* WARNING: Removing unreachable block (ram,0x00056af4) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00055630(int param_1)

{
  byte bVar1;
  size_t __nmemb;
  float *pfVar2;
  float *__dest;
  float *pfVar3;
  int iVar4;
  float *pfVar5;
  float *__dest_00;
  uint uVar6;
  int iVar7;
  float *pfVar8;
  uint uVar9;
  void *pvVar10;
  float *pfVar11;
  float *pfVar12;
  undefined4 *puVar13;
  float *pfVar14;
  void *__s;
  undefined1 *puVar15;
  undefined4 uVar16;
  float *pfVar17;
  undefined4 uVar18;
  float *__src;
  int iVar19;
  float *pfVar20;
  float *__dest_01;
  float *pfVar21;
  bool bVar22;
  uint in_fpscr;
  uint uVar23;
  float fVar24;
  double dVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  undefined4 uVar30;
  float *local_1b44;
  undefined *local_1b1c;
  float *local_1af4;
  void *local_1af0;
  void *local_1aec;
  float *local_1ae8;
  float *local_1ae4;
  float afStack_1ae0 [24];
  undefined1 auStack_1a80 [256];
  undefined1 auStack_1980 [256];
  float local_1880 [64];
  float local_1780 [65];
  float local_167c [65];
  float local_1578 [65];
  float local_1474 [65];
  float local_1370 [32];
  float local_12f0 [32];
  float fStack_1270;
  undefined1 auStack_126c [512];
  float local_106c [64];
  float local_f6c [64];
  float local_e6c [64];
  float local_d6c [64];
  undefined1 auStack_c6c [520];
  float local_a64 [65];
  float local_960 [65];
  float local_85c;
  float afStack_858 [63];
  undefined4 local_75c;
  undefined4 local_758;
  float local_754 [63];
  float local_658;
  float fStack_654;
  float fStack_650;
  float afStack_64c [62];
  float local_554 [64];
  float afStack_454 [2];
  float local_44c;
  float local_448 [63];
  float local_34c;
  undefined4 local_348;
  float local_344 [63];
  float local_248;
  float local_244 [2];
  float local_23c [127];
  float fStack_40;
  int local_3c;

  uVar6 = 0;
  local_1ae4 = local_f6c;
  local_3c = __stack_chk_guard;
  iVar4 = *(int *)(param_1 + 0xd8a0) * 500;
  local_1af4 = (float *)0x0;
  local_1af0 = (void *)0x0;
  local_1ae8 = local_106c;
  if (*(int *)(param_1 + 0xd8a8) != 1) {
    puVar13 = (undefined4 *)(param_1 + 0x1c);
    pvVar10 = (void *)(param_1 + 0x530);
    do {
      puVar13 = puVar13 + 1;
      FUN_0007c5b0(*puVar13,&local_1af4,auStack_1a80,0x40);
      uVar6 = uVar6 + 1;
      memcpy(pvVar10,local_1af4,0x100);
      pvVar10 = (void *)((int)pvVar10 + 0x200);
    } while (uVar6 < *(int *)(param_1 + 0xd8a8) - 1U);
  }
  __dest_01 = (float *)(param_1 + 0x130);
  __src = (float *)(param_1 + 0x30);
  FUN_0007c5b0(*(undefined4 *)(param_1 + 0x18),&local_1af4,auStack_1a80,0x40);
  pfVar14 = (float *)(param_1 + 0x934);
  memcpy(__dest_01,local_1af4,0x100);
  FUN_0007c5b0(*(undefined4 *)(param_1 + 0xd894),&local_1af0,auStack_c6c,1);
  pvVar10 = memcpy(auStack_126c,__src,0x200);
  FUN_0005543c(pvVar10,local_a64);
  pfVar5 = local_960;
  iVar7 = 0;
  pfVar2 = pfVar14;
  pfVar17 = (float *)(param_1 + 0x830);
  do {
    fVar24 = ((float *)((int)local_1af0 + iVar7))[0x41];
    fVar28 = *(float *)((int)local_1af0 + iVar7);
    fVar24 = fVar24 * fVar24 + fVar28 * fVar28;
    fVar28 = (float)VectorSignedToFloat(*(undefined4 *)(param_1 + 0xdc04),
                                        (byte)(in_fpscr >> 0x16) & 3);
    *pfVar17 = fVar28 * 0.1 * fVar24 + *pfVar17 * 0.9;
    in_fpscr = in_fpscr & 0xfffffff;
    fVar28 = *pfVar5;
    pfVar5 = pfVar5 + 1;
    fVar29 = *(float *)((int)local_a64 + iVar7);
    fVar26 = *pfVar2;
    *(float *)((int)local_1780 + iVar7) = SQRT(fVar24);
    fVar24 = fVar28 * fVar28 + fVar29 * fVar29;
    *pfVar2 = fVar24 * 0.1 + fVar26 * 0.9;
    pfVar3 = (float *)((int)local_167c + iVar7);
    iVar7 = iVar7 + 4;
    pfVar17 = pfVar17 + 1;
    pfVar2 = pfVar2 + 1;
    *pfVar3 = SQRT(fVar24);
  } while (iVar7 != 0x104);
  iVar7 = *(int *)(param_1 + 0xd8b8);
  if (iVar7 < 0x33) {
    if (iVar4 <= iVar7) goto LAB_00056504;
LAB_000558d0:
    pfVar17 = (float *)(param_1 + 0xa38);
    *(int *)(param_1 + 0xd8b8) = iVar7 + 1;
    pfVar2 = (float *)(param_1 + 0xb3c);
    do {
      fVar28 = *pfVar17;
      pfVar17 = pfVar17 + 1;
      fVar24 = *pfVar2;
      pfVar14 = pfVar2 + 1;
      uVar6 = in_fpscr & 0xfffffff | (uint)(fVar28 < fVar24) << 0x1f |
              (uint)(fVar28 == fVar24) << 0x1e;
      in_fpscr = uVar6 | (uint)(NAN(fVar28) || NAN(fVar24)) << 0x1c;
      bVar1 = (byte)(uVar6 >> 0x18);
      if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
        fVar28 = fVar28 * 0.001 + fVar24 * 0.999;
      }
      *pfVar2 = fVar28;
      pfVar2 = pfVar14;
    } while (pfVar14 != (float *)(param_1 + 0xc40));
    *(float **)(param_1 + 0xc40) = (float *)(param_1 + 0xb3c);
    iVar4 = *(int *)(param_1 + 0xdbd8);
  }
  else {
    pfVar2 = (float *)(param_1 + 0xa38);
    do {
      fVar28 = *pfVar2;
      pfVar17 = pfVar2 + 1;
      fVar24 = *pfVar14;
      pfVar14 = pfVar14 + 1;
      if (fVar24 < fVar28) {
        *pfVar2 = (fVar24 + (fVar28 - fVar24) * 0.1) * 1.0002;
      }
      else {
        *pfVar2 = fVar28 * 1.0002;
      }
      pfVar2 = pfVar17;
    } while (pfVar17 != (float *)(param_1 + 0xb3c));
    if (iVar7 < iVar4) goto LAB_000558d0;
LAB_00056504:
    *(int *)(param_1 + 0xc40) = param_1 + 0xa38;
    iVar4 = *(int *)(param_1 + 0xdbd8);
  }
  if ((iVar4 != 0) &&
     (iVar4 = FUN_000634fc(*(undefined4 *)(param_1 + 0xdbdc),local_1780,0x41), iVar4 == 0)) {
    iVar4 = FUN_00063790(*(undefined4 *)(param_1 + 0xdbe0),local_167c,0x41);
    if (-1 < iVar4) {
      iVar4 = param_1 + iVar4 * 4;
      *(int *)(iVar4 + 0xd9d4) = *(int *)(iVar4 + 0xd9d4) + 1;
      *(int *)(param_1 + 0xdbc8) = *(int *)(param_1 + 0xdbc8) + 1;
    }
    if ((*(int *)(param_1 + 0xd9d0) == 1) && (0x4e1 < *(int *)(param_1 + 0xdbc8))) {
      FUN_00055494(param_1);
    }
  }
  pvVar10 = local_1af0;
  iVar7 = *(int *)(param_1 + 0xd890);
  iVar4 = iVar7 + -1;
  *(int *)(param_1 + 0xd890) = iVar4;
  if (iVar7 == 0) {
    iVar4 = *(int *)(param_1 + 0xdc04) + -1;
    *(int *)(param_1 + 0xd890) = iVar4;
  }
  iVar7 = param_1 + 0xc44;
  memcpy((void *)(iVar7 + iVar4 * 0x104),local_1af0,0x104);
  __s = (void *)(param_1 + 0x4d44);
  memcpy((void *)(param_1 + 0x2cc4 + *(int *)(param_1 + 0xd890) * 0x104),
         (void *)((int)pvVar10 + 0x104),0x104);
  pfVar2 = local_1af4;
  iVar4 = *(int *)(param_1 + 0xdc00);
  uVar30 = *(undefined4 *)(param_1 + 0xd8b0);
  iVar19 = *(int *)(param_1 + 0xd92c);
  uVar18 = *(undefined4 *)(param_1 + 0xdc04);
  uVar16 = *(undefined4 *)(param_1 + 0xd890);
  memset(&local_44c,0,0x208);
  if ((iVar4 == 0) && (*(int *)(param_1 + 0xdc08) != 0)) {
    memset(__s,0,0x4100);
    *(undefined4 *)(param_1 + 0xdc08) = 0;
  }
  (*WebRtcAec_FilterFar)(uVar18,uVar16,iVar7,__s,&local_44c);
  pfVar5 = local_344;
  fStack_654 = local_44c * 0.0078125;
  fStack_650 = local_34c * 0.0078125;
  pfVar17 = local_448;
  pfVar14 = afStack_64c + 1;
  do {
    fVar28 = *pfVar5;
    pfVar5 = pfVar5 + 1;
    fVar24 = *pfVar17;
    pfVar17 = pfVar17 + 1;
    pfVar14[-1] = fVar24 * 0.0078125;
    *pfVar14 = fVar28 * 0.0078125;
    pfVar14 = pfVar14 + 2;
  } while (pfVar5 != &local_248);
  FUN_00058974(&fStack_654);
  pfVar14 = local_554;
  pfVar17 = pfVar14;
  do {
    *pfVar17 = *pfVar17 + *pfVar17;
    pfVar17 = pfVar17 + 1;
  } while (pfVar17 != afStack_454);
  pfVar5 = local_e6c;
  pfVar17 = pfVar5;
  do {
    fVar28 = *pfVar14;
    pfVar14 = pfVar14 + 1;
    fVar24 = *pfVar2;
    pfVar2 = pfVar2 + 1;
    *pfVar17 = fVar24 - fVar28;
    pfVar17 = pfVar17 + 1;
  } while (afStack_454 != pfVar14);
  memset(&local_85c,0,0x100);
  memcpy(&local_75c,pfVar5,0x100);
  FUN_0005543c(&local_85c,local_244);
  if (iVar19 == 1) {
    FUN_00054c40(param_1 + 0xd8f4,local_244);
  }
  (*WebRtcAec_ScaleErrorSignal)(uVar30,iVar4,(float *)(param_1 + 0x830),local_244);
  (*WebRtcAec_FilterAdaptation)(uVar18,uVar16,iVar7,local_244,__s);
  memcpy(auStack_1980,pfVar5,0x100);
  iVar7 = *(int *)(param_1 + 0xd8a0);
  __nmemb = FUN_00087e38(0x18,iVar7);
  iVar4 = FUN_00087e38(4,iVar7);
  if (*(int *)(param_1 + 0xdc00) == 0) {
    local_1b1c = &DAT_00092bcc;
  }
  else {
    local_1b1c = &DAT_00092bc0;
  }
  __dest_00 = (float *)(param_1 + 0x330);
  local_1aec = (void *)0x0;
  pfVar8 = local_d6c;
  memcpy(__dest_00,auStack_1980,0x100);
  puVar15 = WebRtcAec_sqrtHanning;
  iVar19 = 0x40;
  pfVar17 = (float *)&UNK_00092f34;
  pfVar14 = pfVar5;
  pfVar3 = (float *)puVar15;
  pfVar2 = pfVar17;
  pfVar11 = pfVar8;
  pfVar12 = __dest_01;
  pfVar20 = __src;
  do {
    fVar24 = *pfVar20;
    pfVar20 = pfVar20 + 1;
    iVar19 = iVar19 + -1;
    fVar28 = *pfVar3;
    pfVar3 = pfVar3 + 1;
    fVar26 = *pfVar12;
    pfVar12 = pfVar12 + 1;
    pfVar2 = pfVar2 + -1;
    fVar29 = *pfVar2;
    *pfVar14 = fVar24 * fVar28;
    pfVar14 = pfVar14 + 1;
    *pfVar11 = fVar26 * fVar29;
    pfVar11 = pfVar11 + 1;
  } while (iVar19 != 0);
  FUN_00058900(pfVar5);
  pfVar11 = local_e6c + 3;
  local_348 = 0;
  pfVar2 = local_448;
  pfVar14 = pfVar11;
  pfVar3 = local_344;
  do {
    fVar24 = *pfVar14;
    *pfVar2 = pfVar14[-1];
    pfVar12 = pfVar3 + 1;
    *pfVar3 = fVar24;
    pfVar2 = pfVar2 + 1;
    pfVar14 = pfVar14 + 2;
    pfVar3 = pfVar12;
  } while (pfVar12 != &local_248);
  __dest = (float *)(param_1 + 0x230);
  iVar19 = 0x40;
  local_248 = 0.0;
  pfVar2 = pfVar17;
  pfVar14 = pfVar5;
  pfVar3 = (float *)puVar15;
  pfVar12 = __dest;
  pfVar20 = pfVar8;
  pfVar21 = __dest_00;
  do {
    fVar24 = *pfVar12;
    pfVar12 = pfVar12 + 1;
    iVar19 = iVar19 + -1;
    fVar28 = *pfVar3;
    pfVar3 = pfVar3 + 1;
    fVar26 = *pfVar21;
    pfVar21 = pfVar21 + 1;
    pfVar2 = pfVar2 + -1;
    fVar29 = *pfVar2;
    *pfVar14 = fVar24 * fVar28;
    pfVar14 = pfVar14 + 1;
    *pfVar20 = fVar26 * fVar29;
    pfVar20 = pfVar20 + 1;
  } while (iVar19 != 0);
  FUN_00058900(pfVar5);
  pfVar12 = local_754;
  local_758 = 0;
  local_85c = local_e6c[0];
  pfVar2 = afStack_858;
  pfVar14 = pfVar12;
  pfVar3 = pfVar11;
  do {
    fVar24 = *pfVar3;
    *pfVar2 = pfVar3[-1];
    pfVar20 = pfVar14 + 1;
    *pfVar14 = fVar24;
    pfVar2 = pfVar2 + 1;
    pfVar14 = pfVar20;
    pfVar3 = pfVar3 + 2;
  } while (pfVar20 != &local_658);
  iVar19 = *(int *)(param_1 + 0x14) + 1;
  bVar22 = iVar7 * 10 == iVar19;
  local_658 = 0.0;
  if (bVar22) {
    iVar19 = param_1;
  }
  local_75c = local_e6c[1];
  if (bVar22) {
    *(undefined4 *)(iVar19 + 0x14) = 0;
  }
  else {
    *(int *)(param_1 + 0x14) = iVar19;
  }
  FUN_0007c5b0(*(undefined4 *)(param_1 + 0xd898),&local_1aec,&fStack_654,1);
  memcpy((void *)(param_1 + 0x9254),local_1aec,0x208);
  if (*(int *)(param_1 + 0x14) == 0) {
    iVar7 = (*WebRtcAec_PartitionDelay)(param_1);
    *(int *)(param_1 + 0xd884) = iVar7;
  }
  else {
    iVar7 = *(int *)(param_1 + 0xd884);
  }
  pfVar14 = local_1578;
  pfVar2 = local_1474;
  memcpy(&fStack_654,(void *)(param_1 + iVar7 * 0x208 + 0x9254),0x208);
  (*WebRtcAec_SubbandCoherence)
            (param_1,&local_85c,&local_44c,&fStack_654,pfVar5,pfVar14,pfVar2,param_1 + 0xdc08);
  if (*(short *)(param_1 + 0xd88c) != 0) {
    memcpy(&local_85c,&local_44c,0x208);
  }
  iVar7 = __nmemb + iVar4;
  if (iVar4 < iVar7) {
    fVar24 = 0.0;
    pfVar3 = pfVar2 + iVar4;
    do {
      fVar28 = *pfVar3;
      pfVar3 = pfVar3 + 1;
      fVar24 = fVar24 + fVar28;
    } while (pfVar3 != pfVar2 + iVar7);
    fVar26 = (float)VectorSignedToFloat(__nmemb,(byte)(in_fpscr >> 0x16) & 3);
    pfVar3 = pfVar14 + iVar4;
    fVar28 = 0.0;
    do {
      fVar29 = *pfVar3;
      pfVar3 = pfVar3 + 1;
      fVar28 = fVar28 + fVar29;
    } while (pfVar3 != pfVar14 + iVar7);
    fVar28 = fVar28 / fVar26;
    fVar24 = fVar24 / fVar26;
  }
  else {
    fVar28 = (float)VectorSignedToFloat(__nmemb,(byte)(in_fpscr >> 0x16) & 3);
    fVar28 = 0.0 / fVar28;
    fVar24 = fVar28;
  }
  fVar24 = 1.0 - fVar24;
  in_fpscr = in_fpscr & 0xfffffff;
  fVar26 = *(float *)(param_1 + 0xd76c);
  if ((fVar24 < 0.75) &&
     (in_fpscr = in_fpscr | (uint)(fVar26 < fVar24) << 0x1f | (uint)(fVar26 == fVar24) << 0x1e,
     bVar1 = (byte)(in_fpscr >> 0x18),
     !(bool)(bVar1 >> 6 & 1) && (bool)(bVar1 >> 7) == (NAN(fVar26) || NAN(fVar24)))) {
    *(float *)(param_1 + 0xd76c) = fVar24;
    fVar26 = fVar24;
  }
  in_fpscr = in_fpscr & 0xfffffff;
  if (fVar24 <= 0.9 || fVar28 <= 0.98) {
    if ((fVar28 < 0.95) || (fVar24 < 0.8)) {
      *(undefined2 *)(param_1 + 0xd888) = 0;
      if (fVar26 != 1.0) goto LAB_00056170;
      *(undefined2 *)(param_1 + 0xd88a) = 0;
      *(undefined4 *)(param_1 + 0xd778) =
           *(undefined4 *)(local_1b1c + *(int *)(param_1 + 0xd780) * 4);
    }
    else {
      if (fVar26 != 1.0) {
        if (*(short *)(param_1 + 0xd888) == 1) goto LAB_000565c8;
LAB_00056170:
        pfVar3 = local_1370;
        *(undefined2 *)(param_1 + 0xd88a) = 1;
        do {
          fVar28 = *pfVar2;
          pfVar2 = pfVar2 + 1;
          fVar24 = *pfVar14;
          pfVar14 = pfVar14 + 1;
          if (1.0 - fVar28 <= fVar24) {
            fVar24 = 1.0 - fVar28;
          }
          *pfVar3 = fVar24;
          pfVar3 = pfVar3 + 1;
        } while (pfVar14 != local_1474);
        pvVar10 = memcpy(afStack_1ae0,local_1370 + iVar4,__nmemb << 2);
        qsort(pvVar10,__nmemb,4,(__compar_fn_t)&LAB_000546e4);
        fVar26 = (float)VectorSignedToFloat(__nmemb - 1,(byte)(in_fpscr >> 0x16) & 3);
        fVar24 = floorf(fVar26 * 0.75);
        fVar28 = afStack_1ae0[(int)fVar24];
        fVar24 = floorf(fVar26 * 0.5);
        fVar26 = *(float *)(param_1 + 0xd76c);
        fVar24 = afStack_1ae0[(int)fVar24];
        goto LAB_00056268;
      }
      *(undefined2 *)(param_1 + 0xd88a) = 0;
      *(undefined4 *)(param_1 + 0xd778) =
           *(undefined4 *)(local_1b1c + *(int *)(param_1 + 0xd780) * 4);
      if (*(short *)(param_1 + 0xd888) == 1) goto LAB_00056014;
    }
    pfVar14 = local_1370;
    do {
      fVar28 = *pfVar2;
      pfVar2 = pfVar2 + 1;
      *pfVar14 = 1.0 - fVar28;
      pfVar14 = pfVar14 + 1;
    } while (pfVar2 != local_1370);
    fVar28 = fVar24;
LAB_00056268:
    in_fpscr = in_fpscr & 0xfffffff;
    if (0.6 <= fVar24) goto LAB_00056050;
LAB_00056278:
    if (*(float *)(param_1 + 0xd768) <= fVar24) goto LAB_00056050;
    iVar7 = 1;
    iVar4 = 0;
    *(float *)(param_1 + 0xd764) = fVar24;
    *(undefined4 *)(param_1 + 0xd770) = 1;
    *(undefined4 *)(param_1 + 0xd774) = 0;
  }
  else {
    *(undefined2 *)(param_1 + 0xd888) = 1;
    if (fVar26 != 1.0) {
LAB_000565c8:
      *(undefined2 *)(param_1 + 0xd88a) = 0;
      memcpy(local_1370,pfVar14,0x104);
      fVar24 = fVar28;
      goto LAB_00056268;
    }
    *(undefined2 *)(param_1 + 0xd88a) = 0;
    *(undefined4 *)(param_1 + 0xd778) = *(undefined4 *)(local_1b1c + *(int *)(param_1 + 0xd780) * 4)
    ;
LAB_00056014:
    memcpy(local_1370,pfVar14,0x104);
    in_fpscr = in_fpscr & 0xfffffff;
    fVar24 = fVar28;
    if (fVar28 < 0.6) goto LAB_00056278;
LAB_00056050:
    iVar7 = *(int *)(param_1 + 0xd770);
    iVar4 = *(int *)(param_1 + 0xd774);
    fVar24 = *(float *)(param_1 + 0xd768);
  }
  local_1b44 = local_1370;
  fVar29 = (float)VectorSignedToFloat(*(undefined4 *)(param_1 + 0xd8a0),(byte)(in_fpscr >> 0x16) & 3
                                     );
  fVar24 = 0.0008 / fVar29 + fVar24;
  fVar26 = 0.0006 / fVar29 + fVar26;
  if (1.0 <= fVar24) {
    fVar24 = 1.0;
  }
  if (1.0 <= fVar26) {
    fVar26 = 1.0;
  }
  if (iVar7 == 1) {
    iVar4 = iVar4 + 1;
  }
  *(float *)(param_1 + 0xd768) = fVar24;
  *(float *)(param_1 + 0xd76c) = fVar26;
  if (iVar7 == 1) {
    *(int *)(param_1 + 0xd774) = iVar4;
  }
  if (iVar4 == 2) {
    *(undefined4 *)(param_1 + 0xd770) = 0;
    *(undefined4 *)(param_1 + 0xd774) = 0;
    fVar26 = *(float *)(&DAT_00092bd8 + *(int *)(param_1 + 0xd780) * 4);
    dVar25 = log((double)(*(float *)(param_1 + 0xd764) + 1e-10));
    iVar4 = *(int *)(param_1 + 0xd780) * 4;
    fVar26 = fVar26 / ((float)dVar25 + 1e-10);
    fVar24 = *(float *)(local_1b1c + iVar4);
    uVar6 = in_fpscr & 0xfffffff | (uint)(fVar26 < fVar24) << 0x1f |
            (uint)(fVar26 == fVar24) << 0x1e;
    in_fpscr = uVar6 | (uint)(NAN(fVar26) || NAN(fVar24)) << 0x1c;
    bVar1 = (byte)(uVar6 >> 0x18);
    if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
      fVar24 = *(float *)(&DAT_00092bd8 + iVar4);
      dVar25 = log((double)(*(float *)(param_1 + 0xd764) + 1e-10));
      fVar24 = fVar24 / ((float)dVar25 + 1e-10);
    }
    *(float *)(param_1 + 0xd778) = fVar24;
  }
  else {
    fVar24 = *(float *)(param_1 + 0xd778);
  }
  fVar26 = *(float *)(param_1 + 0xd77c);
  uVar9 = in_fpscr & 0xfffffff | (uint)(fVar26 < fVar24) << 0x1f | (uint)(fVar26 == fVar24) << 0x1e;
  uVar6 = uVar9 | (uint)(NAN(fVar26) || NAN(fVar24)) << 0x1c;
  bVar1 = (byte)(uVar9 >> 0x18);
  if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(uVar6 >> 0x1c) & 1)) {
    fVar29 = 0.1;
    fVar27 = 0.9;
  }
  else {
    fVar29 = 0.01;
    fVar27 = 0.99;
  }
  *(float *)(param_1 + 0xd77c) = fVar24 * fVar29 + fVar26 * fVar27;
  (*WebRtcAec_OverdriveAndSuppress)(fVar28,param_1,local_1b44,&local_85c);
  memset(local_244,0,0x208);
  (*WebRtcAec_ComfortNoise)
            (param_1,&local_85c,local_244,*(undefined4 *)(param_1 + 0xc40),local_1b44);
  if (*(int *)(param_1 + 0xd92c) == 1) {
    FUN_00054c40(param_1 + 0xd910,&local_85c);
  }
  local_e6c[0] = local_85c;
  local_e6c[1] = (float)local_75c;
  pfVar2 = afStack_858;
  pfVar14 = pfVar11;
  do {
    fVar24 = *pfVar12;
    pfVar12 = pfVar12 + 1;
    pfVar14[-1] = *pfVar2;
    *pfVar14 = -fVar24;
    pfVar2 = pfVar2 + 1;
    pfVar14 = pfVar14 + 2;
  } while (pfVar12 != &local_658);
  FUN_00058974(pfVar5);
  iVar4 = 0x40;
  pfVar3 = (float *)(param_1 + 0xd784);
  pfVar2 = local_1880;
  pfVar14 = pfVar5;
  do {
    fVar24 = *(float *)puVar15;
    puVar15 = (undefined1 *)((int)puVar15 + 4);
    pfVar17 = pfVar17 + -1;
    fVar28 = *pfVar17;
    *pfVar14 = *pfVar3 + *pfVar14 * 0.015625 * fVar24;
    fVar26 = *pfVar8;
    *pfVar8 = fVar26 * 0.015625;
    fVar24 = *pfVar14;
    uVar6 = uVar6 & 0xfffffff;
    uVar9 = uVar6 | (uint)(fVar24 < 32767.0) << 0x1f | (uint)(fVar24 == 32767.0) << 0x1e;
    uVar23 = uVar9 | (uint)NAN(fVar24) << 0x1c;
    bVar1 = (byte)(uVar9 >> 0x18);
    *pfVar3 = fVar26 * 0.015625 * fVar28;
    if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(uVar23 >> 0x1c) & 1)) {
      if (fVar24 < -32768.0) {
        fVar24 = -32768.0;
      }
    }
    else {
      uVar6 = uVar23;
      fVar24 = 32767.0;
    }
    iVar4 = iVar4 + -1;
    *pfVar2 = fVar24;
    pfVar2 = pfVar2 + 1;
    pfVar14 = pfVar14 + 1;
    pfVar3 = pfVar3 + 1;
    pfVar8 = pfVar8 + 1;
  } while (iVar4 != 0);
  uVar9 = *(uint *)(param_1 + 0xd8a8);
  if (uVar9 < 2) {
    memcpy(__src,__dest_01,0x100);
    memcpy(__dest,__dest_00,0x100);
    if (uVar9 == 1) goto LAB_000567d4;
  }
  else {
    fVar24 = 0.0;
    pfVar2 = local_12f0;
    do {
      fVar28 = *pfVar2;
      pfVar2 = pfVar2 + 1;
      fVar24 = fVar24 + fVar28;
    } while (pfVar2 != &fStack_1270);
    local_e6c[0] = local_244[0];
    local_e6c[1] = local_23c[0x7e];
    pfVar2 = local_23c + 1;
    do {
      pfVar17 = pfVar2 + 2;
      fVar28 = *pfVar2;
      pfVar11[-1] = pfVar2[-1];
      *pfVar11 = fVar28;
      pfVar2 = pfVar17;
      pfVar11 = pfVar11 + 2;
    } while (pfVar17 != &fStack_40);
    FUN_00058974(pfVar5);
    iVar4 = *(int *)(param_1 + 0xd8a8);
    if (iVar4 == 1) {
      memcpy(__src,__dest_01,0x100);
      memcpy(__dest,__dest_00,0x100);
      goto LAB_000567d4;
    }
    pfVar14 = (float *)(param_1 + 0x430);
    pfVar2 = local_1ae8;
    pfVar17 = pfVar5;
    do {
      while( true ) {
        fVar26 = *pfVar17;
        fVar28 = *pfVar14;
        pfVar14 = pfVar14 + 1;
        *pfVar17 = fVar26 * 0.015625;
        pfVar17 = pfVar17 + 1;
        fVar28 = fVar26 * 0.015625 * 0.4 + fVar24 * 0.03125 * fVar28;
        uVar6 = uVar6 & 0xfffffff;
        uVar9 = uVar6 | (uint)(fVar28 < 32767.0) << 0x1f | (uint)(fVar28 == 32767.0) << 0x1e;
        uVar23 = uVar9 | (uint)NAN(fVar28) << 0x1c;
        bVar1 = (byte)(uVar9 >> 0x18);
        if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(uVar23 >> 0x1c) & 1)) break;
        *pfVar2 = 32767.0;
        pfVar2 = pfVar2 + 1;
        uVar6 = uVar23;
        if (pfVar17 == local_d6c) goto LAB_00056710;
      }
      if (fVar28 < -32768.0) {
        fVar28 = -32768.0;
      }
      *pfVar2 = fVar28;
      pfVar2 = pfVar2 + 1;
    } while (pfVar17 != local_d6c);
LAB_00056710:
    if (iVar4 != 2) {
      fVar28 = *(float *)(param_1 + 0x630);
      pfVar17 = (float *)(param_1 + 0x634);
      pfVar2 = local_1ae4;
      while( true ) {
        fVar28 = fVar24 * 0.03125 * fVar28;
        uVar9 = uVar6 & 0xfffffff;
        uVar23 = uVar9 | (uint)(fVar28 < 32767.0) << 0x1f | (uint)(fVar28 == 32767.0) << 0x1e;
        uVar6 = uVar23 | (uint)NAN(fVar28) << 0x1c;
        bVar1 = (byte)(uVar23 >> 0x18);
        if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(uVar6 >> 0x1c) & 1)) {
          if (fVar28 < -32768.0) {
            fVar28 = -32768.0;
          }
          *pfVar2 = fVar28;
          uVar6 = uVar9;
        }
        else {
          *pfVar2 = 32767.0;
        }
        if (local_d6c == pfVar5 + 1) break;
        pfVar2 = pfVar2 + 1;
        pfVar5 = pfVar5 + 1;
        fVar28 = *pfVar17;
        pfVar17 = pfVar17 + 1;
      }
    }
    memcpy(__src,__dest_01,0x100);
    memcpy(__dest,__dest_00,0x100);
  }
  uVar9 = 0;
  pvVar10 = (void *)(param_1 + 0x530);
  do {
    uVar9 = uVar9 + 1;
    memcpy((void *)((int)pvVar10 + -0x100),pvVar10,0x100);
    pvVar10 = (void *)((int)pvVar10 + 0x200);
  } while (uVar9 < *(int *)(param_1 + 0xd8a8) - 1U);
LAB_000567d4:
  memmove((void *)(param_1 + 0x945c),(void *)(param_1 + 0x9254),0x3ef8);
  if (*(int *)(param_1 + 0xd92c) == 1) {
    FUN_00054c40(param_1 + 0xd8bc,local_1af0);
    FUN_00054c40(param_1 + 0xd8d8,local_a64);
    if (*(short *)(param_1 + 0xd88a) != 0) {
      *(int *)(param_1 + 0xd930) = *(int *)(param_1 + 0xd930) + 1;
    }
    if (*(int *)(param_1 + 0xd8cc) == 0) {
      fVar24 = (float)VectorSignedToFloat(*(undefined4 *)(param_1 + 0xd930),
                                          (byte)((uVar6 & 0xfffffff) >> 0x16) & 3);
      fVar28 = 40.0;
      if (300000.0 <= *(float *)(param_1 + 0xd8d0)) {
        fVar28 = 8.0;
      }
      if ((100.0 < fVar24) && (*(int *)(param_1 + 0xd8c0) == 0)) {
        fVar28 = *(float *)(param_1 + 0xd8d0) * fVar28;
        fVar24 = *(float *)(param_1 + 0xd8d4);
        uVar6 = uVar6 & 0xfffffff | (uint)(fVar24 < fVar28) << 0x1f |
                (uint)(fVar24 == fVar28) << 0x1e;
        uVar9 = uVar6 | (uint)(NAN(fVar24) || NAN(fVar28)) << 0x1c;
        bVar1 = (byte)(uVar6 >> 0x18);
        if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(uVar9 >> 0x1c) & 1)) {
          fVar28 = *(float *)(param_1 + 0xd8f0) - *(float *)(param_1 + 0xd8ec) * 0.99995;
          dVar25 = log10((double)(fVar24 / *(float *)(param_1 + 0xd8f0) + 1e-10));
          fVar24 = (float)dVar25 * 10.0;
          dVar25 = (double)(*(float *)(param_1 + 0xd8d4) / fVar28 + 1e-10);
          uVar6 = uVar9 & 0xfffffff | (uint)(dVar25 == 0.0) << 0x1e;
          uVar9 = uVar6 | (uint)(0.0 <= dVar25) << 0x1d;
          if (!(bool)((byte)(uVar9 >> 0x1d) & 1) || SUB41(uVar6 >> 0x1e,0)) {
            log10(dVar25);
          }
          *(float *)(param_1 + 0xd934) = fVar24;
          if (*(float *)(param_1 + 0xd940) < fVar24) {
            *(float *)(param_1 + 0xd940) = fVar24;
          }
          if (fVar24 < *(float *)(param_1 + 0xd93c)) {
            *(float *)(param_1 + 0xd93c) = fVar24;
          }
          fVar26 = fVar24 + *(float *)(param_1 + 0xd944);
          iVar4 = *(int *)(param_1 + 0xd950) + 1;
          *(int *)(param_1 + 0xd950) = iVar4;
          *(float *)(param_1 + 0xd944) = fVar26;
          fVar29 = (float)VectorSignedToFloat(iVar4,(byte)((uVar9 & 0xfffffff) >> 0x16) & 3);
          fVar26 = fVar26 / fVar29;
          uVar9 = uVar9 & 0xfffffff | (uint)(fVar24 < fVar26) << 0x1f |
                  (uint)(fVar24 == fVar26) << 0x1e;
          uVar6 = uVar9 | (uint)(NAN(fVar24) || NAN(fVar26)) << 0x1c;
          bVar1 = (byte)(uVar9 >> 0x18);
          *(float *)(param_1 + 0xd938) = fVar26;
          if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(uVar6 >> 0x1c) & 1)) {
            iVar4 = *(int *)(param_1 + 0xd954) + 1;
            *(int *)(param_1 + 0xd954) = iVar4;
            fVar24 = fVar24 + *(float *)(param_1 + 0xd948);
            fVar26 = (float)VectorSignedToFloat(iVar4,(byte)(uVar6 >> 0x16) & 3);
            *(float *)(param_1 + 0xd948) = fVar24;
            *(float *)(param_1 + 0xd94c) = fVar24 / fVar26;
          }
          dVar25 = log10((double)(*(float *)(param_1 + 0xd8f0) /
                                  (*(float *)(param_1 + 0xd90c) + *(float *)(param_1 + 0xd90c)) +
                                 1e-10));
          fVar24 = *(float *)(param_1 + 0xd90c) - *(float *)(param_1 + 0xd908) * 0.99995;
          fVar26 = (float)dVar25 * 10.0;
          dVar25 = log10((double)(fVar28 / (fVar24 + fVar24) + 1e-10));
          uVar6 = uVar6 & 0xfffffff;
          *(float *)(param_1 + 0xd97c) = (float)dVar25 * 10.0;
          if (*(float *)(param_1 + 0xd988) < fVar26) {
            *(float *)(param_1 + 0xd988) = fVar26;
          }
          fVar24 = fVar26 + *(float *)(param_1 + 0xd98c);
          if (fVar26 < *(float *)(param_1 + 0xd984)) {
            *(float *)(param_1 + 0xd984) = fVar26;
          }
          iVar4 = *(int *)(param_1 + 0xd998) + 1;
          *(int *)(param_1 + 0xd998) = iVar4;
          *(float *)(param_1 + 0xd98c) = fVar24;
          fVar29 = (float)VectorSignedToFloat(iVar4,(byte)(uVar6 >> 0x16) & 3);
          fVar24 = fVar24 / fVar29;
          uVar9 = uVar6 | (uint)(fVar26 < fVar24) << 0x1f | (uint)(fVar26 == fVar24) << 0x1e;
          uVar23 = uVar9 | (uint)(NAN(fVar26) || NAN(fVar24)) << 0x1c;
          bVar1 = (byte)(uVar9 >> 0x18);
          *(float *)(param_1 + 0xd980) = fVar24;
          if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(uVar23 >> 0x1c) & 1)) {
            iVar4 = *(int *)(param_1 + 0xd99c) + 1;
            *(int *)(param_1 + 0xd99c) = iVar4;
            fVar26 = fVar26 + *(float *)(param_1 + 0xd990);
            fVar24 = (float)VectorSignedToFloat(iVar4,(byte)(uVar23 >> 0x16) & 3);
            *(float *)(param_1 + 0xd990) = fVar26;
            *(float *)(param_1 + 0xd994) = fVar26 / fVar24;
          }
          fVar24 = *(float *)(param_1 + 0xd928);
          fVar26 = fVar24 - *(float *)(param_1 + 0xd924) * 0.99995;
          dVar25 = (double)(*(float *)(param_1 + 0xd8f0) / (fVar24 + fVar24) + 1e-10);
          uVar6 = uVar6 | (uint)(dVar25 == 0.0) << 0x1e;
          uVar9 = uVar6 | (uint)(0.0 <= dVar25) << 0x1d;
          if (!(bool)((byte)(uVar9 >> 0x1d) & 1) || SUB41(uVar6 >> 0x1e,0)) {
            log10(dVar25);
          }
          dVar25 = log10((double)(fVar28 / (fVar26 + fVar26) + 1e-10));
          fVar24 = (float)dVar25 * 10.0;
          *(float *)(param_1 + 0xd958) = fVar24;
          if (*(float *)(param_1 + 0xd964) < fVar24) {
            *(float *)(param_1 + 0xd964) = fVar24;
          }
          fVar28 = fVar24 + *(float *)(param_1 + 0xd968);
          if (fVar24 < *(float *)(param_1 + 0xd960)) {
            *(float *)(param_1 + 0xd960) = fVar24;
          }
          iVar4 = *(int *)(param_1 + 0xd974) + 1;
          *(int *)(param_1 + 0xd974) = iVar4;
          *(float *)(param_1 + 0xd968) = fVar28;
          fVar26 = (float)VectorSignedToFloat(iVar4,(byte)((uVar9 & 0xfffffff) >> 0x16) & 3);
          fVar28 = fVar28 / fVar26;
          uVar6 = uVar9 & 0xfffffff | (uint)(fVar24 < fVar28) << 0x1f |
                  (uint)(fVar24 == fVar28) << 0x1e;
          bVar1 = (byte)(uVar6 >> 0x18);
          *(float *)(param_1 + 0xd95c) = fVar28;
          if (!(bool)(bVar1 >> 6 & 1) && (bool)(bVar1 >> 7) == (NAN(fVar24) || NAN(fVar28))) {
            iVar4 = *(int *)(param_1 + 0xd978) + 1;
            *(int *)(param_1 + 0xd978) = iVar4;
            fVar24 = fVar24 + *(float *)(param_1 + 0xd96c);
            fVar28 = (float)VectorSignedToFloat(iVar4,(byte)(uVar6 >> 0x16) & 3);
            *(float *)(param_1 + 0xd96c) = fVar24;
            *(float *)(param_1 + 0xd970) = fVar24 / fVar28;
          }
        }
      }
      *(undefined4 *)(param_1 + 0xd930) = 0;
    }
  }
  FUN_0007c488(*(undefined4 *)(param_1 + 0x1c),local_1880,0x40);
  if ((*(int *)(param_1 + 0xd8a8) != 1) &&
     (FUN_0007c488(*(undefined4 *)(param_1 + 0x28),local_106c,0x40),
     1 < *(int *)(param_1 + 0xd8a8) - 1U)) {
    FUN_0007c488(*(undefined4 *)(param_1 + 0x2c),local_f6c,0x40);
  }
  if (local_3c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
