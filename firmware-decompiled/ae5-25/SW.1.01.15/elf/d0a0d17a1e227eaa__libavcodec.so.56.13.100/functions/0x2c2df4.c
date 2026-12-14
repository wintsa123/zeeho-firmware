// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_log、av_buffer_unref、av_frame_unref、pthread_mutex_lock、av_fast_realloc，使用字符串 "thread_release_buffer called on pic %p "，并访问全局量 DAT_00444444，根据条件分支处理。
// 名称：FUN_002c2df4
// 地址：0x2c2df4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_002c2df4(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;

  uVar3 = *(uint *)(param_1 + 0x330) & 1;
  if (uVar3 == 0) {
    uVar3 = 1;
  }
  else if ((*(int *)(param_1 + 0x334) == 0) && (uVar3 = 0, *(int *)(param_1 + 0x1d8) == 0)) {
    uVar3 = (uint)(*(code **)(param_1 + 0x1e4) == avcodec_default_get_buffer2 + 1);
  }
  if ((*param_2 == 0) || (*(int *)(*param_2 + 0x168) == 0)) {
    return;
  }
  piVar2 = *(int **)(*(int *)(param_1 + 0x40) + 0x1c);
  if (*(int *)(param_1 + 0x2b0) << 0x10 < 0) {
    av_log(param_1,0x30,"thread_release_buffer called on pic %p\n",param_2);
  }
  av_buffer_unref(param_2 + 2);
  param_2[1] = 0;
  if (uVar3 != 0) {
    av_frame_unref(*param_2);
    return;
  }
  iVar4 = *piVar2;
  pthread_mutex_lock((pthread_mutex_t *)(iVar4 + 8));
  if (((undefined *)(piVar2[0x4f] + 1) < &DAT_00444444) &&
     (iVar1 = av_fast_realloc(piVar2[0x4e],piVar2 + 0x50,(piVar2[0x4f] + 1) * 0x1e0), iVar1 != 0)) {
    piVar2[0x4e] = iVar1;
    av_frame_move_ref(piVar2[0x4f] * 0x1e0 + iVar1,*param_2);
    piVar2[0x4f] = piVar2[0x4f] + 1;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(iVar4 + 8));
  return;
}
