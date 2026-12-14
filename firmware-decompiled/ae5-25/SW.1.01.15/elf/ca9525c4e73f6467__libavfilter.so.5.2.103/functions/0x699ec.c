// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 block、av_pix_fmt_desc_get、av_image_fill_max_pixsteps、VectorSignedToFloat、av_expr_parse，使用字符串 "Error when evaluating the expression \'%s\' f…"，并访问全局量 PTR_s_main_w_000af678，根据条件分支处理。
// 名称：FUN_000699ec
// 地址：0x699ec
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00069a40) */
/* WARNING: Removing unreachable block (ram,0x00069af8) */

int FUN_000699ec(int param_1)

{
  sbyte sVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  byte extraout_var;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  uint in_fpscr;
  undefined8 uVar14;
  undefined8 uVar15;

  iVar11 = *(int *)(param_1 + 8);
  iVar10 = *(int *)(iVar11 + 0x2c);
  iVar3 = av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x34));
  av_image_fill_max_pixsteps(iVar10 + 0x2f0,0,iVar3);
  uVar5 = *(undefined4 *)(iVar10 + 0x380);
  iVar8 = **(int **)(iVar11 + 0x10);
  iVar6 = (*(int **)(iVar11 + 0x10))[1];
  uVar4 = *(undefined4 *)(iVar6 + 0x14);
  uVar7 = *(undefined4 *)(iVar6 + 0x18);
  uVar15 = VectorSignedToFloat(*(undefined4 *)(iVar8 + 0x14),(byte)(in_fpscr >> 0x16) & 3);
  uVar9 = *(undefined4 *)(iVar10 + 0x38c);
  uVar14 = VectorSignedToFloat(*(undefined4 *)(iVar8 + 0x18),(byte)(in_fpscr >> 0x16) & 3);
  *(undefined8 *)(iVar10 + 0x310) = uVar15;
  *(undefined8 *)(iVar10 + 0x308) = uVar15;
  uVar15 = VectorSignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3);
  *(undefined8 *)(iVar10 + 800) = uVar14;
  *(undefined8 *)(iVar10 + 0x318) = uVar14;
  uVar14 = VectorSignedToFloat(uVar7,(byte)(in_fpscr >> 0x16) & 3);
  *(undefined8 *)(iVar10 + 0x330) = uVar15;
  *(undefined8 *)(iVar10 + 0x328) = uVar15;
  *(undefined8 *)(iVar10 + 0x340) = uVar14;
  *(undefined8 *)(iVar10 + 0x338) = uVar14;
  uVar14 = VectorSignedToFloat(1 << *(sbyte *)(iVar3 + 5),(byte)(in_fpscr >> 0x16) & 3);
  *(undefined8 *)(iVar10 + 0x348) = uVar14;
  sVar1 = *(sbyte *)(iVar3 + 6);
  *(undefined8 *)(iVar10 + 0x368) = 0;
  *(undefined8 *)(iVar10 + 0x358) = 0x7ff8000000000000;
  uVar14 = VectorSignedToFloat(1 << sVar1,(byte)(in_fpscr >> 0x16) & 3);
  *(undefined8 *)(iVar10 + 0x360) = 0x7ff8000000000000;
  *(undefined8 *)(iVar10 + 0x378) = 0x7ff8000000000000;
  *(undefined8 *)(iVar10 + 0x350) = uVar14;
  *(undefined8 *)(iVar10 + 0x370) = 0x7ff8000000000000;
  iVar3 = av_expr_parse(iVar10 + 0x38c,uVar5,&PTR_s_main_w_000af678,0,0,0,0,0,iVar11);
  if (iVar3 < 0) {
    av_log(iVar11,0x10,"Error when evaluating the expression \'%s\' for %s\n",uVar5,"x");
    *(undefined4 *)(iVar10 + 0x38c) = uVar9;
    return iVar3;
  }
  av_expr_free(uVar9);
  uVar4 = *(undefined4 *)(iVar10 + 0x390);
  uVar5 = *(undefined4 *)(iVar10 + 900);
  uVar7 = 0;
  iVar3 = av_expr_parse(iVar10 + 0x390,uVar5,&PTR_s_main_w_000af678,0,0,0,0,0,iVar11);
  if (iVar3 < 0) {
    av_log(iVar11,0x10,"Error when evaluating the expression \'%s\' for %s\n",uVar5,"y");
    *(undefined4 *)(iVar10 + 0x390) = uVar4;
    return iVar3;
  }
  av_expr_free(uVar4);
  FUN_0003ce48(iVar10 + 0x17,*(undefined4 *)(param_1 + 0x34));
  *(byte *)(iVar10 + 0x16) = (byte)~extraout_var >> 7;
  uVar2 = FUN_0003fd64(*(undefined4 *)(param_1 + 0x34),&DAT_0008bea8);
  *(undefined1 *)(iVar10 + 0x1b) = uVar2;
  if (*(int *)(iVar10 + 0x20) == 0) {
    FUN_00069068(*(undefined4 *)(iVar11 + 0x2c));
    av_log(iVar11,0x28,"x:%f xi:%d y:%f yi:%d\n",*(undefined4 *)(iVar10 + 4),
           *(undefined4 *)(iVar10 + 0x358),*(undefined4 *)(iVar10 + 0x35c),
           *(undefined4 *)(iVar10 + 4),uVar7,*(undefined4 *)(iVar10 + 0x360),
           *(undefined4 *)(iVar10 + 0x364),*(undefined4 *)(iVar10 + 8));
  }
  iVar3 = **(int **)(iVar11 + 0x10);
  uVar13 = *(undefined4 *)(iVar3 + 0x14);
  uVar12 = *(undefined4 *)(iVar3 + 0x18);
  uVar4 = av_get_pix_fmt_name(*(undefined4 *)(iVar3 + 0x34));
  iVar3 = *(int *)(*(int *)(iVar11 + 0x10) + 4);
  uVar7 = *(undefined4 *)(iVar3 + 0x14);
  uVar9 = *(undefined4 *)(iVar3 + 0x18);
  uVar5 = av_get_pix_fmt_name(*(undefined4 *)(iVar3 + 0x34));
  av_log(iVar11,0x28,"main w:%d h:%d fmt:%s overlay w:%d h:%d fmt:%s eof_action:%s\n",uVar13,uVar12,
         uVar4,uVar7,uVar9,uVar5,(&PTR_s_repeat_000af6b8)[*(int *)(iVar10 + 0x388)]);
  return 0;
}
