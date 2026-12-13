// 功能：在互斥锁保护下等待条件变量通知。
// 名称：FUN_002c333c
// 地址：0x2c333c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_002c333c(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar2 = *(int *)(*(int *)(param_1 + 0x40) + 0x1c);
  iVar5 = *(int *)(iVar2 + 0xa4);
  if (param_2 == 0 || iVar5 == 0) {
    return;
  }
  if (param_3 == 0) {
    param_3 = *(int *)(iVar2 + 0xac);
  }
  iVar3 = (param_3 + -1) * 0x18;
  pthread_mutex_lock((pthread_mutex_t *)(*(int *)(iVar2 + 0xb4) + iVar3));
  iVar4 = (param_2 + 0x3fffffff) * 4;
  iVar1 = iVar4 + 4;
  if (*(int *)(iVar5 + (param_2 + 0x3fffffff) * 4) - *(int *)(iVar5 + iVar1) < param_4) {
    do {
      pthread_cond_wait((pthread_cond_t *)(*(int *)(iVar2 + 0xb0) + (param_3 + -1) * 0x30),
                        (pthread_mutex_t *)(*(int *)(iVar2 + 0xb4) + iVar3));
    } while (*(int *)(iVar4 + iVar5) - *(int *)(iVar5 + iVar1) < param_4);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(*(int *)(iVar2 + 0xb4) + iVar3));
  return;
}
