// 功能：内部函数：中止执行流程或报告断言失败；调用 FUN_0013d268、FUN_0013cff4、av_log、abort、memset，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 DAT_0002afb8，根据条件分支处理。
// 名称：FUN_0013d5e0
// 地址：0x13d5e0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_0013d5e0(int param_1)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  uint *puVar9;
  void *__src;
  uint uVar10;
  int iVar11;
  undefined *__src_00;
  int iVar12;
  int iVar13;
  int iVar14;
  int local_950;
  uint *local_94c;
  uint *local_944;
  uint local_928;
  uint local_924;
  undefined1 local_920 [128];
  undefined1 auStack_8a0 [64];
  undefined1 *local_860;
  undefined1 *local_2c0;

  if (*(int *)(&DAT_0002afb8 + param_1) != 3) {
    iVar12 = FUN_0013d268(param_1 + 0x67198,param_1 + 0x88f98,*(undefined4 *)(param_1 + 0x89450),
                          *(undefined4 *)(&DAT_0002afcc + param_1));
    iVar13 = FUN_0013cff4(iVar12 * 0x878 + param_1 + 0x67198,0x20 - iVar12,param_1 + 0x89018,
                          *(undefined4 *)(&DAT_0002afcc + param_1));
    uVar8 = iVar12 + iVar13;
    if (0x20 < (int)uVar8) {
      av_log(0,0,"Assertion %s failed at %s:%d\n","len <= 32","libavcodec/h264_refs.c",0xaa);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    if (uVar8 < *(uint *)(&DAT_000306fc + param_1)) {
      memset((void *)(uVar8 * 0x878 + param_1 + 0x67198),0,
             (*(uint *)(&DAT_000306fc + param_1) - uVar8) * 0x878);
      return 0;
    }
    return 0;
  }
  if (*(int *)(&DAT_0002afcc + param_1) == 3) {
    local_950 = *(int *)(*(int *)(param_1 + 0x60c) + 0x62c);
  }
  else {
    local_950 = *(int *)(*(int *)(param_1 + 0x60c) +
                         ((*(int *)(&DAT_0002afcc + param_1) == 2) + 0x188) * 4 + 4);
  }
  iVar12 = param_1 + 0x67198;
  uVar8 = 0;
  local_944 = &local_928;
  puVar4 = (uint *)(param_1 + 0x88f94);
  local_94c = (uint *)(&DAT_000306fc + param_1);
  do {
    uVar10 = uVar8 ^ 1;
    if (uVar8 == 1) {
      iVar13 = 0x7fffffff;
    }
    else {
      iVar13 = -0x80000000;
    }
    iVar14 = *(int *)(param_1 + 0x89450);
    iVar11 = 0;
    puVar9 = &local_924;
    iVar6 = local_950;
    while (0 < iVar14) {
      puVar2 = puVar4;
      iVar3 = iVar13;
      do {
        puVar2 = puVar2 + 1;
        iVar1 = *(int *)(*puVar2 + 0x62c);
        if ((uVar10 != iVar6 < iVar1) && (uVar10 != iVar1 < iVar3)) {
          puVar9[1] = *puVar2;
          iVar3 = iVar1;
        }
      } while (puVar2 != puVar4 + iVar14);
      if (iVar13 == iVar3) break;
      puVar9 = puVar9 + 1;
      iVar11 = iVar11 + 1;
      iVar6 = *(int *)(*puVar9 + 0x62c) - uVar10;
    }
    if (uVar8 == 0) {
      iVar13 = 0x7fffffff;
    }
    else {
      iVar13 = -0x80000000;
    }
    piVar7 = (int *)(local_920 + iVar11 * 4 + -4);
    iVar6 = 0;
    iVar3 = local_950;
    while (0 < iVar14) {
      iVar1 = iVar13;
      puVar9 = puVar4;
      do {
        puVar9 = puVar9 + 1;
        iVar5 = *(int *)(*puVar9 + 0x62c);
        if ((iVar3 < iVar5 != uVar8) && (iVar5 < iVar1 != uVar8)) {
          piVar7[1] = *puVar9;
          iVar1 = iVar5;
        }
      } while (puVar9 != puVar4 + iVar14);
      if (iVar13 == iVar1) break;
      piVar7 = piVar7 + 1;
      iVar6 = iVar6 + 1;
      iVar3 = *(int *)(*piVar7 + 0x62c) - uVar8;
    }
    if (0x20 < iVar6 + iVar11) {
      av_log(0,0,"Assertion %s failed at %s:%d\n","len <= 32","libavcodec/h264_refs.c",0x8b);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    iVar13 = FUN_0013d268(iVar12,local_920,iVar6 + iVar11,*(undefined4 *)(&DAT_0002afcc + param_1));
    iVar11 = FUN_0013cff4(iVar13 * 0x878 + iVar12,0x20 - iVar13,param_1 + 0x89018,
                          *(undefined4 *)(&DAT_0002afcc + param_1));
    uVar10 = iVar13 + iVar11;
    if (0x20 < (int)uVar10) {
      av_log(0,0,"Assertion %s failed at %s:%d\n","len <= 32","libavcodec/h264_refs.c",0x92);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    if (uVar10 < *local_94c) {
      memset((void *)(uVar10 * 0x878 + uVar8 * 0x10f00 + 0x67198 + param_1),0,
             (*local_94c - uVar10) * 0x878);
      *local_944 = uVar10;
    }
    else {
      *local_944 = uVar10;
    }
    if (uVar8 != 0) break;
    local_944 = local_944 + 1;
    iVar12 = iVar12 + 0x10f00;
    uVar8 = 1;
    local_94c = local_94c + 1;
  } while( true );
  if ((local_928 == local_924 && 1 < (int)local_924) && (0 < (int)local_928)) {
    iVar12 = 0;
    uVar8 = 0;
    do {
      if (**(int **)(param_1 + 0x67300 + iVar12) != **(int **)(param_1 + 0x78200 + iVar12)) {
        if (local_928 != uVar8) {
          return 0;
        }
        break;
      }
      uVar8 = uVar8 + 1;
      iVar12 = iVar12 + 0x878;
    } while (local_928 != uVar8);
    __src = (void *)(param_1 + 0x78098);
    __src_00 = &UNK_00078910 + param_1;
    memcpy(auStack_8a0,__src,0x878);
    local_860 = auStack_8a0;
    local_2c0 = auStack_8a0;
    memcpy(__src,__src_00,0x878);
    *(void **)(param_1 + 0x780d8) = __src;
    *(void **)(&DAT_00078678 + param_1) = __src;
    memcpy(__src_00,auStack_8a0,0x878);
    *(undefined **)(&DAT_00078950 + param_1) = __src_00;
    *(undefined **)(&DAT_00078ef0 + param_1) = __src_00;
  }
  return 0;
}
