// 功能：实现 av_frame_unref：处理相关业务逻辑；调用 av_freep、av_dict_free、av_buffer_unref、memset、av_frame_set_best_effort_timestamp，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：av_frame_unref
// 地址：0x2074c
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void av_frame_unref(void *param_1)

{
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  if (0 < *(int *)((int)param_1 + 0x194)) {
    iVar2 = 0;
    do {
      iVar1 = *(int *)((int)param_1 + 400);
      iVar3 = iVar2 * 4;
      iVar4 = *(int *)(iVar1 + iVar2 * 4);
      iVar2 = iVar2 + 1;
      av_freep(iVar4 + 4);
      av_dict_free(iVar4 + 0xc);
      av_freep(iVar1 + iVar3);
    } while (iVar2 < *(int *)((int)param_1 + 0x194));
  }
  av_freep((int)param_1 + 400);
  iVar2 = (int)param_1 + 0x168;
  do {
    iVar3 = iVar2 + 4;
    av_buffer_unref(iVar2);
    iVar2 = iVar3;
  } while ((int)param_1 + 0x188 != iVar3);
  if (0 < *(int *)((int)param_1 + 0x18c)) {
    iVar2 = 0;
    do {
      iVar3 = iVar2 * 4;
      iVar2 = iVar2 + 1;
      av_buffer_unref(*(int *)((int)param_1 + 0x188) + iVar3);
    } while (iVar2 < *(int *)((int)param_1 + 0x18c));
  }
  av_freep((int)param_1 + 0x188);
  av_dict_free((int)param_1 + 0x1c8);
  av_buffer_unref((int)param_1 + 0x1d8);
  if (*(void **)((int)param_1 + 0x40) != param_1) {
    av_freep((int)param_1 + 0x40);
  }
  memset(param_1,0,0x1e0);
  *(undefined4 *)((int)param_1 + 0x90) = 0;
  *(undefined4 *)((int)param_1 + 0x94) = 0x80000000;
  *(undefined4 *)((int)param_1 + 0x98) = 0;
  *(undefined4 *)((int)param_1 + 0x9c) = 0x80000000;
  *(undefined4 *)((int)param_1 + 0x88) = 0;
  *(undefined4 *)((int)param_1 + 0x8c) = 0x80000000;
  av_frame_set_best_effort_timestamp(param_1);
  av_frame_set_pkt_duration(param_1,extraout_r1,0,0);
  av_frame_set_pkt_pos(param_1,extraout_r1_00,0xffffffff,0xffffffff);
  av_frame_set_pkt_size(param_1,0xffffffff);
  *(undefined4 *)((int)param_1 + 0x54) = 1;
  *(undefined4 *)((int)param_1 + 0x80) = 1;
  *(void **)((int)param_1 + 0x40) = param_1;
  *(undefined4 *)((int)param_1 + 0x7c) = 0;
  *(undefined4 *)((int)param_1 + 0x19c) = 0;
  *(undefined4 *)((int)param_1 + 0x1ac) = 0;
  *(undefined4 *)((int)param_1 + 0x50) = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0x1a0) = 2;
  *(undefined4 *)((int)param_1 + 0x1a4) = 2;
  *(undefined4 *)((int)param_1 + 0x1a8) = 2;
  return;
}
