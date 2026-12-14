// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_pix_fmt_desc_get、av_log、d、av_image_fill_max_pixsteps、av_div_q，使用字符串 "dir values greater than 3 are deprecated, use…"，并访问全局量 LAB_0006fba8，根据条件分支处理。
// 名称：FUN_0006fad4
// 地址：0x6fad4
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 FUN_0006fad4(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int local_30;
  int iStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;

  iVar9 = *param_1;
  iVar8 = *(int *)(iVar9 + 0x2c);
  iVar7 = **(int **)(iVar9 + 0x10);
  uVar1 = av_pix_fmt_desc_get(param_1[0xd]);
  iVar2 = av_pix_fmt_desc_get(*(undefined4 *)(iVar7 + 0x34));
  if (*(int *)(iVar8 + 0x20) << 0x1d < 0) {
    av_log(iVar9,0x18,
           "dir values greater than 3 are deprecated, use the passthrough option instead\n");
    iVar6 = *(int *)(iVar7 + 0x14);
    iVar4 = *(int *)(iVar7 + 0x18);
    *(undefined4 *)(iVar8 + 0x1c) = 1;
    *(uint *)(iVar8 + 0x20) = *(uint *)(iVar8 + 0x20) & 3;
    if (iVar4 <= iVar6) goto LAB_0006fba8;
  }
  else {
    iVar6 = *(int *)(iVar7 + 0x14);
    iVar4 = *(int *)(iVar7 + 0x18);
    if (iVar4 <= iVar6) {
      if (*(int *)(iVar8 + 0x1c) == 1) goto LAB_0006fba8;
      if (iVar6 != iVar4) goto LAB_0006fb12;
    }
    if (*(int *)(iVar8 + 0x1c) == 2) {
LAB_0006fba8:
      av_log(iVar9,0x28,"w:%d h:%d -> w:%d h:%d (passthrough mode)\n",iVar6,iVar4,iVar6,iVar4);
      return 0;
    }
  }
LAB_0006fb12:
  *(undefined4 *)(iVar8 + 0x1c) = 0;
  *(uint *)(iVar8 + 4) = (uint)*(byte *)(iVar2 + 5);
  *(uint *)(iVar8 + 8) = (uint)*(byte *)(iVar2 + 6);
  av_image_fill_max_pixsteps(iVar8 + 0xc,0,uVar1);
  iVar6 = *(int *)(iVar7 + 0x18);
  iVar2 = *(int *)(iVar7 + 0x1c);
  param_1[5] = iVar6;
  iVar4 = *(int *)(iVar7 + 0x14);
  param_1[6] = iVar4;
  if (iVar2 == 0) {
    iVar2 = *(int *)(iVar7 + 0x20);
    param_1[7] = *(int *)(iVar7 + 0x1c);
    param_1[8] = iVar2;
  }
  else {
    local_28 = 1;
    uStack_24 = 1;
    av_div_q(&local_30,1,1,*(undefined4 *)(iVar7 + 0x1c),*(undefined4 *)(iVar7 + 0x20));
    param_1[7] = local_30;
    param_1[8] = iStack_2c;
  }
  uVar5 = *(uint *)(iVar8 + 0x20);
  if ((uVar5 & 0xfffffffd) == 1) {
    pcVar3 = "clockwise";
  }
  else {
    pcVar3 = "counterclockwise";
  }
  av_log(iVar9,0x28,"w:%d h:%d dir:%d -> w:%d h:%d rotation:%s vflip:%d\n",iVar4,
         *(undefined4 *)(iVar7 + 0x18),uVar5,iVar6,iVar4,pcVar3,uVar5 == 0 || uVar5 == 3);
  return 0;
}
