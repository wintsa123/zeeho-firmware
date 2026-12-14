// 功能：内部函数：中止执行流程或报告断言失败；调用 swr_alloc_set_opts、av_opt_set_int、swr_init、av_get_int、av_log，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 DAT_0007eb00，根据条件分支处理。
// 名称：FUN_0002b274
// 地址：0x2b274
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

int FUN_0002b274(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint in_fpscr;
  double dVar11;
  double dVar12;
  longlong lVar13;
  undefined1 auStack_128 [128];
  undefined1 auStack_a8 [132];

  iVar8 = *param_1;
  iVar7 = *(int *)(iVar8 + 0x2c);
  iVar5 = **(int **)(iVar8 + 0x10);
  iVar1 = swr_alloc_set_opts(*(undefined4 *)(iVar7 + 0x10),param_1[0xd],param_1[10],param_1[0xb],
                             param_1[0xd],param_1[0xc],*(undefined4 *)(iVar5 + 0x28),
                             *(undefined4 *)(iVar5 + 0x2c),*(undefined4 *)(iVar5 + 0x34),
                             *(undefined4 *)(iVar5 + 0x30),0,iVar8);
  *(int *)(iVar7 + 0x10) = iVar1;
  if (iVar1 == 0) {
    return -0xc;
  }
  if (*(int *)(iVar5 + 0x2c) == 0 && *(int *)(iVar5 + 0x28) == 0) {
    av_opt_set_int(iVar1,&DAT_0007eb00,*(int *)(iVar5 + 0x94),*(int *)(iVar5 + 0x94) >> 0x1f,0);
    iVar1 = *(int *)(iVar7 + 0x10);
    if (param_1[0xb] != 0 || param_1[10] != 0) goto LAB_0002b2cc;
  }
  else if (param_1[0xb] != 0 || param_1[10] != 0) goto LAB_0002b2cc;
  av_opt_set_int(iVar1,&DAT_0007eb04,param_1[0x25],param_1[0x25] >> 0x1f,0);
  iVar1 = *(int *)(iVar7 + 0x10);
LAB_0002b2cc:
  iVar1 = swr_init(iVar1);
  if (-1 < iVar1) {
    iVar1 = av_get_int(*(undefined4 *)(iVar7 + 0x10),&DAT_0007eacc,0);
    lVar13 = av_get_int(*(undefined4 *)(iVar7 + 0x10),&DAT_0007ead0,0);
    iVar2 = av_get_int(*(undefined4 *)(iVar7 + 0x10),&DAT_0007ead4,0);
    iVar4 = param_1[0xc];
    param_1[0xf] = iVar1;
    param_1[0xe] = 1;
    if (iVar4 != iVar1) {
      av_log(0,0,"Assertion %s failed at %s:%d\n","outlink->sample_rate == out_rate",
             "libavfilter/af_aresample.c",0xa3);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    if ((param_1[10] != 0 || param_1[0xb] != 0) && lVar13 != CONCAT44(param_1[0xb],param_1[10])) {
      av_log(0,0,"Assertion %s failed at %s:%d\n",
             "outlink->channel_layout == out_layout || !outlink->channel_layout",
             "libavfilter/af_aresample.c",0xa4);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    if (param_1[0xd] != iVar2) {
      av_log(0,0,"Assertion %s failed at %s:%d\n","outlink->format == out_format",
             "libavfilter/af_aresample.c",0xa5);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    uVar9 = *(undefined4 *)(iVar5 + 0x28);
    uVar10 = *(undefined4 *)(iVar5 + 0x2c);
    uVar3 = *(undefined4 *)(iVar5 + 0x94);
    dVar11 = (double)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
    dVar12 = (double)VectorSignedToFloat(*(undefined4 *)(iVar5 + 0x30),(byte)(in_fpscr >> 0x16) & 3)
    ;
    *(double *)(iVar7 + 8) = dVar11 / dVar12;
    av_get_channel_layout_string(auStack_128,0x80,uVar3,iVar4,uVar9,uVar10);
    av_get_channel_layout_string(auStack_a8,0x80,param_1[0x25]);
    uVar10 = *(undefined4 *)(iVar5 + 0x94);
    uVar3 = av_get_sample_fmt_name(*(undefined4 *)(iVar5 + 0x34));
    iVar1 = param_1[0x25];
    uVar6 = *(undefined4 *)(iVar5 + 0x30);
    uVar9 = av_get_sample_fmt_name(param_1[0xd]);
    av_log(iVar8,0x28,"ch:%d chl:%s fmt:%s r:%dHz -> ch:%d chl:%s fmt:%s r:%dHz\n",uVar10,
           auStack_128,uVar3,uVar6,iVar1,auStack_a8,uVar9,param_1[0xc]);
    iVar1 = 0;
  }
  return iVar1;
}
