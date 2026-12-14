// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 av_log、pthread_mutex_lock、pthread_cond_broadcast、pthread_mutex_unlock，使用字符串 "%p finished %d field %d "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_002c2348
// 地址：0x2c2348
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_002c2348(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  pthread_mutex_t *__mutex;
  int iVar3;

  if (*(int *)(param_1 + 8) == 0) {
    return;
  }
  iVar2 = *(int *)(*(int *)(param_1 + 8) + 4);
  if ((iVar2 == 0) || (param_2 <= *(int *)(iVar2 + param_3 * 4))) {
    return;
  }
  iVar1 = *(int *)(param_1 + 4);
  iVar3 = *(int *)(*(int *)(iVar1 + 0x40) + 0x1c);
  if (*(int *)(iVar1 + 0x2b0) << 0xf < 0) {
    av_log(iVar1,0x30,"%p finished %d field %d\n",iVar2,param_2,param_3);
  }
  __mutex = (pthread_mutex_t *)(iVar3 + 0xb8);
  pthread_mutex_lock(__mutex);
  *(int *)(iVar2 + param_3 * 4) = param_2;
  pthread_cond_broadcast((pthread_cond_t *)(iVar3 + 0x40));
  pthread_mutex_unlock(__mutex);
  return;
}
