// 功能：实现 avfilter_copy_buf_props：中止执行流程或报告断言失败；调用 av_log、abort、av_frame_set_pkt_pos、av_get_channel_layout_nb_channels、av_sample_fmt_is_planar，使用字符串 "Assertion %s failed at %s:%d "，根据条件分支处理，读写参数对象字段。
// 名称：avfilter_copy_buf_props
// 地址：0x34a60
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 avfilter_copy_buf_props(undefined4 *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  void *__dest;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 extraout_r1;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;

  if (param_1 == (undefined4 *)0x0) {
    return 0xffffffea;
  }
  if (param_2 == 0) {
    av_log(0,0,"Assertion %s failed at %s:%d\n","src","libavfilter/avcodec.c",0x5d);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar6 = *(undefined4 *)(param_2 + 8);
  uVar5 = *(undefined4 *)(param_2 + 0xc);
  uVar3 = *(undefined4 *)(param_2 + 0x10);
  *param_1 = *(undefined4 *)(param_2 + 4);
  param_1[1] = uVar6;
  param_1[2] = uVar5;
  param_1[3] = uVar3;
  uVar6 = *(undefined4 *)(param_2 + 0x18);
  uVar5 = *(undefined4 *)(param_2 + 0x1c);
  uVar3 = *(undefined4 *)(param_2 + 0x20);
  param_1[4] = *(undefined4 *)(param_2 + 0x14);
  param_1[5] = uVar6;
  param_1[6] = uVar5;
  param_1[7] = uVar3;
  uVar6 = *(undefined4 *)(param_2 + 0x2c);
  uVar3 = *(undefined4 *)(param_2 + 0x30);
  uVar5 = *(undefined4 *)(param_2 + 0x34);
  param_1[8] = *(undefined4 *)(param_2 + 0x28);
  param_1[9] = uVar6;
  param_1[10] = uVar3;
  param_1[0xb] = uVar5;
  uVar6 = *(undefined4 *)(param_2 + 0x38);
  uVar5 = *(undefined4 *)(param_2 + 0x3c);
  uVar3 = *(undefined4 *)(param_2 + 0x44);
  param_1[0xe] = *(undefined4 *)(param_2 + 0x40);
  param_1[0xc] = uVar6;
  param_1[0xf] = uVar3;
  param_1[0xd] = uVar5;
  uVar7 = *(undefined4 *)(param_2 + 0x54);
  uVar3 = *(undefined4 *)(param_2 + 0x60);
  uVar5 = *(undefined4 *)(param_2 + 0x58);
  uVar6 = *(undefined4 *)(param_2 + 0x5c);
  param_1[0x22] = *(undefined4 *)(param_2 + 0x50);
  param_1[0x23] = uVar7;
  param_1[0x14] = uVar3;
  av_frame_set_pkt_pos(param_1,uVar3,uVar5,uVar6);
  if (*(int *)(param_2 + 0x68) == 0) {
    puVar4 = *(undefined4 **)(param_2 + 0x48);
    if (puVar4 == (undefined4 *)0x0) {
      av_log(0,0,"Assertion %s failed at %s:%d\n","src->video","libavfilter/avcodec.c",0x68);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    uVar6 = puVar4[1];
    uVar3 = puVar4[2];
    uVar5 = puVar4[3];
    param_1[0x11] = *puVar4;
    uVar7 = puVar4[4];
    param_1[0x12] = uVar6;
    uVar6 = puVar4[5];
    param_1[0x1f] = uVar3;
    param_1[0x20] = uVar5;
    uVar5 = puVar4[6];
    uVar3 = puVar4[7];
    param_1[0x4a] = uVar7;
    param_1[0x4b] = uVar6;
    param_1[0x15] = uVar3;
    param_1[0x16] = uVar5;
    return 0;
  }
  if (*(int *)(param_2 + 0x68) != 1) {
    return 0xffffffea;
  }
  puVar4 = *(undefined4 **)(param_2 + 0x4c);
  if (puVar4 == (undefined4 *)0x0) {
    av_log(0,0,"Assertion %s failed at %s:%d\n","src->audio","libavfilter/avcodec.c",0x72);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar1 = av_get_channel_layout_nb_channels(*puVar4,puVar4[1]);
  iVar2 = av_sample_fmt_is_planar(*(undefined4 *)(param_2 + 0x60));
  if ((iVar2 == 0) || (uVar1 < 9)) {
    param_1[0x10] = param_1;
  }
  else {
    if (0x1ffffffe < uVar1) {
      param_1[0x10] = 0;
      return 0xfffffff4;
    }
    __dest = (void *)av_mallocz(uVar1 << 2);
    param_1[0x10] = __dest;
    if (__dest == (void *)0x0) {
      return 0xfffffff4;
    }
    memcpy(__dest,*(void **)(param_2 + 0x24),uVar1 << 2);
  }
  uVar3 = *(undefined4 *)(*(int *)(param_2 + 0x4c) + 0xc);
  param_1[0x13] = *(undefined4 *)(*(int *)(param_2 + 0x4c) + 8);
  av_frame_set_sample_rate(param_1,uVar3);
  av_frame_set_channel_layout
            (param_1,extraout_r1,**(undefined4 **)(param_2 + 0x4c),
             (*(undefined4 **)(param_2 + 0x4c))[1]);
  av_frame_set_channels(param_1,*(undefined4 *)(*(int *)(param_2 + 0x4c) + 0x10));
  return 0;
}
