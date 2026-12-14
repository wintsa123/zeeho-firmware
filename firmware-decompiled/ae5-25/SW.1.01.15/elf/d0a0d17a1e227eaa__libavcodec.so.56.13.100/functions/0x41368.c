// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_log、slices、av_image_check_size、FUN_00030044、FUN_0003537c，使用字符串 "decoding to AV_PIX_FMT_NONE is not supported.…"，并访问全局量 LAB_000413e8，根据条件分支处理。
// 名称：FUN_00041368
// 地址：0x41368
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_00041368(void *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  void *__dest;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;

  iVar1 = *(int *)((int)param_1 + 0x254);
  if (*(int *)(iVar1 + 0x330) << 0x1e < 0) {
    iVar8 = *(int *)(iVar1 + 0x328);
  }
  else {
    iVar8 = 1;
  }
  if (*(int *)((int)param_1 + 0x288) != 0) {
    if (*(int *)(iVar1 + 0x194) != 0) {
      iVar8 = *(int *)(iVar1 + 0x194);
    }
  }
  iVar5 = *(int *)((int)param_1 + 0x25c);
  if ((*(int *)((int)param_1 + 0x280) == 2) && (*(int *)((int)param_1 + 0x1724) == 0)) {
    iVar6 = iVar5 + 0x1f;
    if (iVar6 < 0) {
      iVar6 = iVar5 + 0x3e;
    }
    iVar6 = (iVar6 >> 5) << 1;
  }
  else {
    iVar6 = iVar5 + 0xf;
    if (iVar6 < 0) {
      iVar6 = iVar5 + 0x1e;
    }
    iVar6 = iVar6 >> 4;
  }
  iVar5 = *(int *)(iVar1 + 0x8c);
  *(int *)((int)param_1 + 0x2c8) = iVar6;
  if (iVar5 == -1) {
    av_log(iVar1,0x10,"decoding to AV_PIX_FMT_NONE is not supported.\n");
    return 0xffffffff;
  }
  if (iVar8 < 0x21) {
    if ((iVar6 < iVar8) && (iVar6 != 0)) goto LAB_000413e8;
  }
  else {
    if (iVar6 == 0) {
      iVar6 = 0x20;
    }
    else {
LAB_000413e8:
      if (0x1f < iVar6) {
        iVar6 = 0x20;
      }
    }
    av_log(iVar1,0x18,"too many threads/slices (%d), reducing to %d\n",iVar8,iVar6);
    iVar8 = iVar6;
  }
  if (((*(int *)((int)param_1 + 600) != 0) || (*(int *)((int)param_1 + 0x25c) != 0)) &&
     (iVar1 = av_image_check_size(*(int *)((int)param_1 + 600),*(undefined4 *)((int)param_1 + 0x25c)
                                  ,0,*(undefined4 *)((int)param_1 + 0x254)), iVar1 != 0)) {
    return 0xffffffff;
  }
  FUN_00030044((int)param_1 + 0x7e8,*(undefined4 *)((int)param_1 + 0x254));
  FUN_0003537c((int)param_1 + 0x800,8);
  FUN_00039910((undefined4 *)((int)param_1 + 0x820),
               *(undefined4 *)(*(int *)((int)param_1 + 0x254) + 0x58));
  FUN_0003de18((int)param_1 + 0x94c,*(undefined4 *)((int)param_1 + 0x254));
  FUN_00042bdc((int)param_1 + 0xb50);
  FUN_0004dac0((int)param_1 + 0xd04,*(undefined4 *)(*(int *)((int)param_1 + 0x254) + 0x31c));
  iVar1 = *(int *)((int)param_1 + 0x254);
  if (*(int *)(iVar1 + 0x2b0) << 7 < 0) {
    puVar2 = (undefined4 *)((int)param_1 + 0x820);
    do {
      puVar2[0x10] = &LAB_0027acec_1;
      puVar3 = puVar2 + 1;
      *puVar2 = &LAB_0027acec_1;
      puVar2[0x20] = &LAB_0027acec_1;
      puVar2[0x14] = &LAB_0027acd0_1;
      puVar2[4] = &LAB_0027acd0_1;
      puVar2[0x24] = &LAB_0027acd0_1;
      puVar2 = puVar3;
    } while (puVar3 != (undefined4 *)((int)param_1 + 0x830));
  }
  *(undefined1 **)((int)param_1 + 0x1800) = &LAB_0027a7e0_1;
  *(undefined1 **)((int)param_1 + 0x1804) = &LAB_0027a83c_1;
  *(undefined1 **)((int)param_1 + 0x17f0) = &LAB_0027a584_1;
  *(undefined1 **)((int)param_1 + 0x17f4) = &LAB_0027a5f8_1;
  *(undefined1 **)((int)param_1 + 0x17f8) = &LAB_0027a664_1;
  if (*(int *)((int)param_1 + 0x28c) << 8 < 0) {
    *(undefined1 **)((int)param_1 + 0x17f8) = &LAB_0027a6d4_1;
  }
  uVar4 = *(undefined4 *)(iVar1 + 0x5c);
  uVar7 = *(undefined4 *)(iVar1 + 0x58);
  *(undefined4 *)((int)param_1 + 0x17fc) = 0x27a759;
  *(undefined4 *)((int)param_1 + 0x290) = uVar4;
  uVar4 = *(undefined4 *)(iVar1 + 0x8c);
  *(undefined4 *)((int)param_1 + 0x28c) = uVar7;
  avcodec_get_chroma_sub_sample(uVar4,(int)param_1 + 0x1768,(int)param_1 + 0x176c);
  iVar1 = av_mallocz(0x1e60);
  *(int *)((int)param_1 + 0x2e8) = iVar1;
  if (iVar1 == 0) {
    av_log(*(undefined4 *)((int)param_1 + 0x254),0x10,"Cannot allocate memory.\n");
  }
  else {
    iVar1 = 0;
    do {
      iVar6 = *(int *)((int)param_1 + 0x2e8);
      uVar4 = av_frame_alloc();
      iVar5 = *(int *)((int)param_1 + 0x2e8);
      *(undefined4 *)(iVar6 + iVar1) = uVar4;
      if (*(int *)(iVar5 + iVar1) == 0) goto LAB_00041658;
      iVar1 = iVar1 + 0xd8;
    } while (iVar1 != 0x1e60);
    memset((void *)((int)param_1 + 0x490),0,0xd8);
    memset((void *)((int)param_1 + 0x3b8),0,0xd8);
    memset((void *)((int)param_1 + 0x640),0,0xd8);
    memset((void *)((int)param_1 + 0x568),0,0xd8);
    iVar1 = av_frame_alloc();
    *(int *)((int)param_1 + 0x490) = iVar1;
    if (iVar1 != 0) {
      iVar1 = av_frame_alloc();
      *(int *)((int)param_1 + 0x3b8) = iVar1;
      if (iVar1 != 0) {
        iVar1 = av_frame_alloc();
        *(int *)((int)param_1 + 0x640) = iVar1;
        if (iVar1 != 0) {
          iVar1 = av_frame_alloc();
          *(int *)((int)param_1 + 0x568) = iVar1;
          if ((iVar1 != 0) && (iVar1 = FUN_0027ad08(param_1), iVar1 == 0)) {
            *(void **)((int)param_1 + 0x330) = param_1;
            *(undefined4 *)((int)param_1 + 0x15a8) = 0xffffffff;
            *(undefined4 *)((int)param_1 + 0x2b0) = 1;
            if (iVar8 < 2) {
              iVar1 = FUN_0027aabc(param_1);
              if (iVar1 < 0) goto LAB_00041658;
              *(undefined4 *)((int)param_1 + 0x328) = 0;
              *(undefined4 *)((int)param_1 + 0x32c) = *(undefined4 *)((int)param_1 + 0x2c8);
            }
            else {
              piVar9 = (int *)((int)param_1 + 0x334);
              do {
                __dest = (void *)av_malloc(0x19b0);
                piVar10 = piVar9 + 1;
                *piVar9 = (int)__dest;
                memcpy(__dest,param_1,0x19b0);
                piVar9 = piVar10;
              } while (piVar10 != (int *)((int)param_1 + 0x330) + iVar8);
              iVar1 = 0;
              piVar9 = (int *)((int)param_1 + 0x330);
              do {
                iVar5 = FUN_0027aabc(*piVar9);
                if (iVar5 < 0) goto LAB_00041658;
                iVar6 = *(int *)((int)param_1 + 0x2c8);
                iVar11 = *piVar9;
                iVar5 = iVar1 * iVar6;
                iVar1 = iVar1 + 1;
                uVar4 = FUN_003e7d00(iVar5 + (iVar8 >> 1),iVar8);
                *(undefined4 *)(iVar11 + 0x328) = uVar4;
                uVar4 = FUN_003e7d00(iVar6 + iVar5 + (iVar8 >> 1),iVar8);
                *(undefined4 *)(iVar11 + 0x32c) = uVar4;
                piVar9 = piVar9 + 1;
              } while (iVar1 != iVar8);
            }
            *(int *)((int)param_1 + 0x3b0) = iVar8;
            return 0;
          }
        }
      }
    }
  }
LAB_00041658:
  FUN_0027e030(param_1);
  return 0xffffffff;
}
