// 功能：在互斥锁保护下等待条件变量通知。
// 名称：FUN_002c23b4
// 地址：0x2c23b4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_002c23b4(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  pthread_mutex_t *__mutex;
  int iVar3;

  if (*(int *)(param_1 + 8) == 0) {
    return;
  }
  iVar3 = *(int *)(*(int *)(param_1 + 8) + 4);
  if ((iVar3 == 0) || (param_2 <= *(int *)(iVar3 + param_3 * 4))) {
    return;
  }
  iVar1 = *(int *)(param_1 + 4);
  iVar2 = *(int *)(*(int *)(iVar1 + 0x40) + 0x1c);
  if (*(int *)(iVar1 + 0x2b0) << 0xf < 0) {
    av_log(iVar1,0x30,"thread awaiting %d field %d from %p\n",param_2,param_3,iVar3);
  }
  __mutex = (pthread_mutex_t *)(iVar2 + 0xb8);
  pthread_mutex_lock(__mutex);
  if (*(int *)(iVar3 + param_3 * 4) < param_2) {
    do {
      pthread_cond_wait((pthread_cond_t *)(iVar2 + 0x40),__mutex);
    } while (*(int *)(iVar3 + param_3 * 4) < param_2);
  }
  pthread_mutex_unlock(__mutex);
  return;
}
