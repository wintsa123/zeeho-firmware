// 功能：实现 av_frame_move_ref：复制、移动或整理数据；调用 memcpy、memset、av_freep、av_frame_set_best_effort_timestamp、av_frame_set_pkt_duration，根据条件分支处理，读写参数对象字段。
// 名称：av_frame_move_ref
// 地址：0x20b38
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void av_frame_move_ref(void *param_1,void *param_2)

{
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;

  memcpy(param_1,param_2,0x1e0);
  if (*(void **)((int)param_2 + 0x40) == param_2) {
    *(void **)((int)param_1 + 0x40) = param_1;
  }
  memset(param_2,0,0x1e0);
  av_freep((int)param_2 + 0x40);
  memset(param_2,0,0x1e0);
  *(undefined4 *)((int)param_2 + 0x90) = 0;
  *(undefined4 *)((int)param_2 + 0x94) = 0x80000000;
  *(undefined4 *)((int)param_2 + 0x98) = 0;
  *(undefined4 *)((int)param_2 + 0x9c) = 0x80000000;
  *(undefined4 *)((int)param_2 + 0x88) = 0;
  *(undefined4 *)((int)param_2 + 0x8c) = 0x80000000;
  av_frame_set_best_effort_timestamp(param_2);
  av_frame_set_pkt_duration(param_2,extraout_r1,0,0);
  av_frame_set_pkt_pos(param_2,extraout_r1_00,0xffffffff,0xffffffff);
  av_frame_set_pkt_size(param_2,0xffffffff);
  *(undefined4 *)((int)param_2 + 0x54) = 1;
  *(undefined4 *)((int)param_2 + 0x80) = 1;
  *(void **)((int)param_2 + 0x40) = param_2;
  *(undefined4 *)((int)param_2 + 0x7c) = 0;
  *(undefined4 *)((int)param_2 + 0x19c) = 0;
  *(undefined4 *)((int)param_2 + 0x1ac) = 0;
  *(undefined4 *)((int)param_2 + 0x50) = 0xffffffff;
  *(undefined4 *)((int)param_2 + 0x1a0) = 2;
  *(undefined4 *)((int)param_2 + 0x1a4) = 2;
  *(undefined4 *)((int)param_2 + 0x1a8) = 2;
  return;
}
