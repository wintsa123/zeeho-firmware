// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_log、av_get_channel_layout_string、av_get_channel_layout_nb_channels、channels、av_get_default_channel_layout，使用字符串 "Using "%s" for input %d "，并访问全局量 LAB_00029520，根据条件分支处理。
// 名称：FUN_00029378
// 地址：0x29378
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 FUN_00029378(int param_1)

{
  uint *puVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int iVar5;
  uint *puVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  bool bVar15;
  longlong lVar16;
  uint local_248;
  uint uStack_244;
  uint local_23c;
  uint *local_238;
  uint local_230;
  char *local_22c;
  uint local_228 [64];
  int local_128 [65];

  iVar11 = *(int *)(param_1 + 0x2c);
  iVar14 = *(int *)(iVar11 + 4);
  if (iVar14 < 1) {
    local_128[0] = iVar11 + 8;
    local_248 = 0;
    uStack_244 = 0;
  }
  else {
    local_230 = 0;
    local_22c = "Using \"%s\" for input %d\n";
    local_248 = 0;
    uStack_244 = 0;
    local_23c = 0;
    iVar8 = 0;
    local_238 = &local_230;
    do {
      piVar7 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + iVar8 * 4) + 0x50);
      if ((piVar7 == (int *)0x0) || (iVar14 = piVar7[1], iVar14 == 0)) {
        av_log(param_1,0x18,"No channel layout for input %d\n",iVar8 + 1);
        return 0xfffffff5;
      }
      uVar12 = *(uint *)*piVar7;
      uVar13 = ((uint *)*piVar7)[1];
      puVar6 = local_238 + 2;
      *puVar6 = uVar12;
      local_238[3] = uVar13;
      if (1 < iVar14) {
        av_get_channel_layout_string(local_128,0x100,0,puVar6,uVar12,uVar13);
        av_log(param_1,0x20,local_22c,local_128,iVar8 + 1);
      }
      iVar4 = iVar8 + 1;
      iVar10 = *(int *)(iVar11 + 0x8c);
      uVar3 = av_get_channel_layout_nb_channels(uVar12,uVar13);
      bVar15 = (uStack_244 & uVar13) != 0;
      bVar2 = (local_248 & uVar12) != 0;
      uStack_244 = uStack_244 | uVar13;
      local_248 = local_248 | uVar12;
      uVar12 = uStack_244;
      if (bVar15 || bVar2) {
        uVar12 = local_230;
      }
      iVar5 = *(int *)(iVar11 + 0x8c);
      if (bVar15 || bVar2) {
        uVar12 = uVar12 + 1;
      }
      if (bVar15 || bVar2) {
        local_230 = uVar12;
      }
      iVar14 = *(int *)(iVar11 + 4);
      *(undefined4 *)(iVar10 + iVar8 * 0x110 + 0x104) = uVar3;
      local_23c = local_23c + *(int *)(iVar8 * 0x110 + iVar5 + 0x104);
      iVar8 = iVar4;
      local_238 = puVar6;
    } while (iVar4 < iVar14);
    if (0x20 < (int)local_23c) {
      av_log(param_1,0x10,"Too many channels (max %d)\n",0x20);
      return 0xffffffea;
    }
    if (local_230 != 0) {
      av_log(param_1,0x18,
             "Input channel layouts overlap: output layout will be determined by the number of distinct input channels\n"
            );
      if (0 < (int)local_23c) {
        puVar6 = (uint *)(iVar11 + 4);
        uVar12 = 0;
        do {
          puVar6 = puVar6 + 1;
          *puVar6 = uVar12;
          uVar12 = uVar12 + 1;
        } while (uVar12 != local_23c);
      }
      lVar16 = av_get_default_channel_layout(local_23c);
      if (lVar16 == 0) {
        iVar14 = 1 << (local_23c & 0xff);
        lVar16 = CONCAT44(((0 << (local_23c & 0xff) | 1 << (local_23c - 0x20 & 0xff) |
                           1U >> (0x20 - local_23c & 0xff)) - 1) + (uint)(iVar14 != 0),iVar14 + -1);
      }
      goto LAB_00029520;
    }
    iVar8 = iVar11 + 8;
    local_128[0] = iVar8;
    if (1 < iVar14) {
      iVar4 = iVar5 + -0x220;
      piVar7 = local_128;
      do {
        piVar7 = piVar7 + 1;
        piVar9 = (int *)(iVar5 + 0x104);
        bVar15 = iVar14 * 0x110 + iVar4 != iVar5;
        iVar5 = iVar5 + 0x110;
        iVar8 = iVar8 + *piVar9 * 4;
        *piVar7 = iVar8;
      } while (bVar15);
    }
  }
  uVar12 = 0;
  iVar8 = 0;
  do {
    while (iVar14 < 1) {
LAB_00029516:
      uVar12 = uVar12 + 1;
      lVar16 = CONCAT44(uStack_244,local_248);
      if (uVar12 == 0x40) goto LAB_00029520;
    }
    iVar10 = 0;
    iVar4 = iVar8;
    puVar6 = &local_230;
    piVar7 = local_128;
    do {
      while( true ) {
        puVar1 = puVar6 + 2;
        iVar8 = iVar4 + 1;
        if ((*puVar1 & 1 << (uVar12 & 0xff)) == 0 &&
            (puVar6[3] &
            (0 << (uVar12 & 0xff) | 1 << (uVar12 - 0x20 & 0xff) | 1U >> (0x20 - uVar12 & 0xff))) ==
            0) break;
        piVar9 = (int *)*piVar7;
        iVar10 = iVar10 + 1;
        *piVar7 = (int)(piVar9 + 1);
        *piVar9 = iVar4;
        iVar14 = *(int *)(iVar11 + 4);
        iVar4 = iVar8;
        puVar6 = puVar1;
        piVar7 = piVar7 + 1;
        if (iVar14 <= iVar10) goto LAB_00029516;
      }
      iVar10 = iVar10 + 1;
      piVar7 = piVar7 + 1;
      puVar6 = puVar1;
    } while (iVar10 < iVar14);
    uVar12 = uVar12 + 1;
    iVar8 = iVar4;
    lVar16 = CONCAT44(uStack_244,local_248);
  } while (uVar12 != 0x40);
LAB_00029520:
  uStack_244 = (uint)((ulonglong)lVar16 >> 0x20);
  local_248 = (uint)lVar16;
  uVar3 = FUN_0003fd80(&DAT_0007e5c4);
  FUN_000402b8(param_1,uVar3);
  uVar3 = extraout_r1;
  if (0 < *(int *)(iVar11 + 4)) {
    iVar14 = 0;
    puVar6 = &local_230;
    do {
      local_128[0] = 0;
      FUN_0003fef0(local_128,uVar3,puVar6[2],puVar6[3]);
      iVar8 = iVar14 * 4;
      iVar14 = iVar14 + 1;
      FUN_00040020(local_128[0],*(int *)(*(int *)(param_1 + 0x10) + iVar8) + 0x54);
      uVar3 = extraout_r1_00;
      puVar6 = puVar6 + 2;
    } while (iVar14 < *(int *)(iVar11 + 4));
  }
  local_128[0] = 0;
  FUN_0003fef0(local_128,uVar3,local_248,uStack_244);
  FUN_00040020(local_128[0],**(int **)(param_1 + 0x20) + 0x50);
  uVar3 = FUN_0003fff4();
  FUN_00040220(param_1,uVar3);
  return 0;
}
