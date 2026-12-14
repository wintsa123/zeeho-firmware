// 功能：内部函数：中止执行流程或报告断言失败；调用 av_get_channel_layout_nb_channels、FUN_00011748、av_calloc、av_mallocz、lrintf，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 LAB_00015d0c_1，根据条件分支处理。
// 名称：FUN_00012190
// 地址：0x12190
// 组件：libswresample.so.1.1.100
// 反编译器：Ghidra 12.2

int FUN_00012190(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  long lVar5;
  float *pfVar6;
  int extraout_r2;
  int iVar7;
  int iVar8;
  undefined1 *puVar9;
  long *plVar10;
  float *pfVar11;
  double *pdVar12;
  long *plVar13;
  undefined4 *puVar14;
  int iVar15;
  int iVar16;
  undefined4 *puVar17;
  float fVar18;

  iVar1 = av_get_channel_layout_nb_channels
                    (*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c));
  iVar2 = av_get_channel_layout_nb_channels
                    (*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x24));
  *(undefined4 *)(param_1 + 0x3f88) = 0;
  if ((*(int *)(param_1 + 0x1648) == 0) && (iVar7 = FUN_00011748(param_1), iVar7 != 0)) {
    return iVar7;
  }
  iVar7 = *(int *)(param_1 + 0x1810);
  if (iVar7 == 6) {
    uVar3 = av_calloc(iVar2 * iVar1,4);
    iVar15 = 0;
    pfVar11 = (float *)(param_1 + 0x1b48);
    *(undefined4 *)(param_1 + 0x2b48) = uVar3;
    puVar4 = (undefined4 *)av_mallocz(4);
    *(undefined4 **)(param_1 + 0x2b4c) = puVar4;
    for (iVar7 = 0; iVar7 < iVar2; iVar7 = iVar7 + 1) {
      iVar8 = iVar15 << 2;
      pfVar6 = pfVar11;
      for (iVar16 = 0; iVar16 < iVar1; iVar16 = iVar16 + 1) {
        fVar18 = *pfVar6;
        pfVar6 = pfVar6 + 1;
        lVar5 = lrintf(fVar18 * 32768.0);
        *(long *)(*(int *)(param_1 + 0x2b48) + iVar8) = lVar5;
        iVar8 = iVar8 + 4;
      }
      pfVar11 = pfVar11 + 0x20;
      iVar15 = iVar15 + iVar1;
    }
    iVar1 = *(int *)(param_1 + 0x20);
    iVar2 = *(int *)(param_1 + 0x24);
    *(undefined1 **)(param_1 + 0x3f78) = &LAB_00015d0c_1;
    *(undefined1 **)(param_1 + 0x3f80) = &LAB_00015ccc_1;
    *puVar4 = 0x8000;
    if (iVar2 == 0 && iVar1 == 3) {
      iVar1 = *(int *)(param_1 + 0x18);
      iVar2 = *(int *)(param_1 + 0x1c);
      if ((iVar2 == 0 && iVar1 == 0x60f) || (iVar2 == 0 && iVar1 == 0x3f)) {
        if (*(float *)(param_1 + 0x1b50) == *(float *)(param_1 + 0x1bd0)) {
          if (((*(float *)(param_1 + 0x1b54) == *(float *)(param_1 + 0x1bd4)) &&
              (*(float *)(param_1 + 0x1b4c) == 0.0)) &&
             ((*(float *)(param_1 + 0x1b5c) == 0.0 &&
              ((*(float *)(param_1 + 0x1bc8) == 0.0 && (*(float *)(param_1 + 0x1bd8) == 0.0)))))) {
            puVar9 = &LAB_00015d3c_1;
            goto LAB_000129ca;
          }
          if (iVar2 == 0 && iVar1 == 0x63f) goto LAB_00012354;
        }
      }
      else {
        puVar9 = (undefined1 *)0x0;
        if ((iVar2 != 0 || iVar1 != 0x63f) ||
           (*(float *)(param_1 + 0x1b50) != *(float *)(param_1 + 0x1bd0))) goto LAB_000129ca;
LAB_00012354:
        if (((*(float *)(param_1 + 0x1b54) == *(float *)(param_1 + 0x1bd4)) &&
            (((*(float *)(param_1 + 0x1b4c) == 0.0 && (*(float *)(param_1 + 0x1b5c) == 0.0)) &&
             (*(float *)(param_1 + 0x1bc8) == 0.0)))) &&
           (((*(float *)(param_1 + 0x1bd8) == 0.0 && (*(float *)(param_1 + 0x1b64) == 0.0)) &&
            (*(float *)(param_1 + 0x1be0) == 0.0)))) {
          puVar9 = &LAB_00015dec_1;
          goto LAB_000129ca;
        }
      }
    }
  }
  else if (iVar7 == 8) {
    uVar3 = av_calloc(iVar2 * iVar1,4);
    *(undefined4 *)(param_1 + 0x2b48) = uVar3;
    puVar4 = (undefined4 *)av_mallocz(4);
    iVar7 = 0;
    *(undefined4 **)(param_1 + 0x2b4c) = puVar4;
    for (iVar15 = 0; iVar15 < iVar2; iVar15 = iVar15 + 1) {
      iVar16 = iVar7 << 2;
      puVar14 = (undefined4 *)(param_1 + 0x1b48 + iVar15 * 0x80);
      for (iVar8 = 0; iVar8 < iVar1; iVar8 = iVar8 + 1) {
        puVar17 = (undefined4 *)(*(int *)(param_1 + 0x2b48) + iVar16);
        iVar16 = iVar16 + 4;
        *puVar17 = *puVar14;
        puVar14 = puVar14 + 1;
      }
      iVar7 = iVar7 + iVar1;
    }
    *(undefined1 **)(param_1 + 0x3f78) = &LAB_000159d8_1;
    iVar1 = *(int *)(param_1 + 0x20);
    iVar2 = *(int *)(param_1 + 0x24);
    *(undefined1 **)(param_1 + 0x3f80) = &LAB_0001599c_1;
    *puVar4 = 0x3f800000;
    if (iVar2 == 0 && iVar1 == 3) {
      iVar1 = *(int *)(param_1 + 0x18);
      iVar2 = *(int *)(param_1 + 0x1c);
      if ((iVar2 == 0 && iVar1 == 0x60f) || (iVar2 == 0 && iVar1 == 0x3f)) {
        if (*(float *)(param_1 + 0x1b50) == *(float *)(param_1 + 0x1bd0)) {
          if ((((*(float *)(param_1 + 0x1b54) == *(float *)(param_1 + 0x1bd4)) &&
               (*(float *)(param_1 + 0x1b4c) == 0.0)) && (*(float *)(param_1 + 0x1b5c) == 0.0)) &&
             ((*(float *)(param_1 + 0x1bc8) == 0.0 && (*(float *)(param_1 + 0x1bd8) == 0.0)))) {
            puVar9 = &LAB_00015a04_1;
            goto LAB_000129ca;
          }
          if (iVar2 == 0 && iVar1 == 0x63f) goto LAB_00012574;
        }
      }
      else {
        puVar9 = (undefined1 *)0x0;
        if ((iVar2 != 0 || iVar1 != 0x63f) ||
           (*(float *)(param_1 + 0x1b50) != *(float *)(param_1 + 0x1bd0))) goto LAB_000129ca;
LAB_00012574:
        if (((*(float *)(param_1 + 0x1b54) == *(float *)(param_1 + 0x1bd4)) &&
            (*(float *)(param_1 + 0x1b4c) == 0.0)) &&
           ((*(float *)(param_1 + 0x1b5c) == 0.0 &&
            ((((*(float *)(param_1 + 0x1bc8) == 0.0 && (*(float *)(param_1 + 0x1bd8) == 0.0)) &&
              (*(float *)(param_1 + 0x1b64) == 0.0)) && (*(float *)(param_1 + 0x1be0) == 0.0)))))) {
          puVar9 = &LAB_00015a8c_1;
          goto LAB_000129ca;
        }
      }
    }
  }
  else if (iVar7 == 9) {
    uVar3 = av_calloc(iVar2 * iVar1,8);
    *(undefined4 *)(param_1 + 0x2b48) = uVar3;
    puVar4 = (undefined4 *)av_mallocz(8);
    iVar15 = 0;
    pfVar11 = (float *)(param_1 + 0x1b48);
    *(undefined4 **)(param_1 + 0x2b4c) = puVar4;
    for (iVar7 = 0; iVar7 < iVar2; iVar7 = iVar7 + 1) {
      iVar8 = iVar15 << 3;
      pfVar6 = pfVar11;
      for (iVar16 = 0; iVar16 < iVar1; iVar16 = iVar16 + 1) {
        fVar18 = *pfVar6;
        pfVar6 = pfVar6 + 1;
        pdVar12 = (double *)(*(int *)(param_1 + 0x2b48) + iVar8);
        iVar8 = iVar8 + 8;
        *pdVar12 = (double)fVar18;
      }
      pfVar11 = pfVar11 + 0x20;
      iVar15 = iVar15 + iVar1;
    }
    iVar1 = *(int *)(param_1 + 0x20);
    iVar2 = *(int *)(param_1 + 0x24);
    *(undefined1 **)(param_1 + 0x3f78) = &LAB_00015b70_1;
    *(undefined1 **)(param_1 + 0x3f80) = &LAB_00015b34_1;
    *puVar4 = 0;
    puVar4[1] = 0x3ff00000;
    if (iVar2 == 0 && iVar1 == 3) {
      iVar1 = *(int *)(param_1 + 0x18);
      iVar2 = *(int *)(param_1 + 0x1c);
      if ((iVar2 == 0 && iVar1 == 0x60f) || (iVar2 == 0 && iVar1 == 0x3f)) {
        if (*(float *)(param_1 + 0x1b50) == *(float *)(param_1 + 0x1bd0)) {
          if ((((*(float *)(param_1 + 0x1b54) == *(float *)(param_1 + 0x1bd4)) &&
               (*(float *)(param_1 + 0x1b4c) == 0.0)) && (*(float *)(param_1 + 0x1b5c) == 0.0)) &&
             ((*(float *)(param_1 + 0x1bc8) == 0.0 && (*(float *)(param_1 + 0x1bd8) == 0.0)))) {
            puVar9 = &LAB_00015b9c_1;
            goto LAB_000129ca;
          }
          if (iVar2 == 0 && iVar1 == 0x63f) goto LAB_00012784;
        }
      }
      else {
        puVar9 = (undefined1 *)0x0;
        if ((iVar2 != 0 || iVar1 != 0x63f) ||
           (*(float *)(param_1 + 0x1b50) != *(float *)(param_1 + 0x1bd0))) goto LAB_000129ca;
LAB_00012784:
        if (((*(float *)(param_1 + 0x1b54) == *(float *)(param_1 + 0x1bd4)) &&
            (*(float *)(param_1 + 0x1b4c) == 0.0)) &&
           ((*(float *)(param_1 + 0x1b5c) == 0.0 &&
            ((((*(float *)(param_1 + 0x1bc8) == 0.0 && (*(float *)(param_1 + 0x1bd8) == 0.0)) &&
              (*(float *)(param_1 + 0x1b64) == 0.0)) && (*(float *)(param_1 + 0x1be0) == 0.0)))))) {
          puVar9 = &LAB_00015c24_1;
          goto LAB_000129ca;
        }
      }
    }
  }
  else {
    if (iVar7 != 7) {
      av_log(0,0,"Assertion %s failed at %s:%d\n",&DAT_00019f8c,"libswresample/rematrix.c",0x196);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    puVar4 = (undefined4 *)av_mallocz(4);
    iVar1 = *(int *)(param_1 + 0x20);
    iVar2 = *(int *)(param_1 + 0x24);
    *(undefined4 **)(param_1 + 0x2b4c) = puVar4;
    *puVar4 = 0x8000;
    *(undefined1 **)(param_1 + 0x3f78) = &LAB_00015f14_1;
    *(undefined1 **)(param_1 + 0x3f80) = &LAB_00015ecc_1;
    if (iVar2 == 0 && iVar1 == 3) {
      iVar1 = *(int *)(param_1 + 0x18);
      iVar2 = *(int *)(param_1 + 0x1c);
      if ((iVar2 == 0 && iVar1 == 0x60f) || (iVar2 == 0 && iVar1 == 0x3f)) {
        if (*(float *)(param_1 + 0x1b50) == *(float *)(param_1 + 0x1bd0)) {
          if (((*(float *)(param_1 + 0x1b54) == *(float *)(param_1 + 0x1bd4)) &&
              (*(float *)(param_1 + 0x1b4c) == 0.0)) &&
             ((*(float *)(param_1 + 0x1b5c) == 0.0 &&
              ((*(float *)(param_1 + 0x1bc8) == 0.0 && (*(float *)(param_1 + 0x1bd8) == 0.0)))))) {
            puVar9 = &LAB_00015f54_1;
            goto LAB_000129ca;
          }
          if (iVar2 == 0 && iVar1 == 0x63f) goto LAB_0001292c;
        }
      }
      else {
        puVar9 = (undefined1 *)0x0;
        if ((iVar2 != 0 || iVar1 != 0x63f) ||
           (*(float *)(param_1 + 0x1b50) != *(float *)(param_1 + 0x1bd0))) goto LAB_000129ca;
LAB_0001292c:
        if ((((*(float *)(param_1 + 0x1b54) == *(float *)(param_1 + 0x1bd4)) &&
             (*(float *)(param_1 + 0x1b4c) == 0.0)) && (*(float *)(param_1 + 0x1b5c) == 0.0)) &&
           (((*(float *)(param_1 + 0x1bc8) == 0.0 && (*(float *)(param_1 + 0x1bd8) == 0.0)) &&
            ((*(float *)(param_1 + 0x1b64) == 0.0 && (*(float *)(param_1 + 0x1be0) == 0.0)))))) {
          puVar9 = &LAB_00016020_1;
          goto LAB_000129ca;
        }
      }
    }
  }
  puVar9 = (undefined1 *)0x0;
LAB_000129ca:
  *(undefined1 **)(param_1 + 0x3f88) = puVar9;
  plVar10 = (long *)(param_1 + 0x2b58);
  iVar1 = 0;
  do {
    iVar2 = 0;
    iVar7 = 0;
    plVar13 = plVar10;
    do {
      fVar18 = (float)plVar13[-0x404];
      lVar5 = lrintf(fVar18 * 32768.0);
      iVar15 = extraout_r2;
      if (fVar18 != 0.0) {
        iVar2 = iVar2 + 1;
        iVar15 = iVar1 * 0x21 + param_1 + iVar2;
      }
      *plVar13 = lVar5;
      if (fVar18 != 0.0) {
        *(char *)(iVar15 + 0x3b58) = (char)iVar7;
      }
      iVar7 = iVar7 + 1;
      plVar13 = plVar13 + 1;
    } while (iVar7 != 0x20);
    iVar7 = iVar1 * 0x21;
    iVar1 = iVar1 + 1;
    plVar10 = plVar10 + 0x20;
    *(char *)(param_1 + 0x3b58 + iVar7) = (char)iVar2;
  } while (iVar1 != 0x20);
  return 0;
}
