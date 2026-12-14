// 功能：被监视文件关闭时清理 epoll 关联：在 epmutex 下遍历 file->f_ep_links 链表，对每个关联的 epoll 实例加锁调用 ep_remove 从实例中移除对应 epitem，然后解锁并继续
// 名称：eventpoll_release_file
// 地址：0xc04ba894
// 组件：Linux
// 反编译器：Ghidra 12.2

void eventpoll_release_file(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  int *piVar3;
  undefined4 uVar4;

  mutex_lock(&DAT_c0819bf4);
  piVar3 = *(int **)(param_1 + 0x7c);
  piVar1 = (int *)*piVar3;
  uVar4 = extraout_r1;
  uVar2 = extraout_r2;
  while ((int *)(param_1 + 0x7c) != piVar3) {
    uVar4 = piVar3[-1];
    mutex_lock(uVar4);
    ep_remove(uVar4,piVar3 + -0xc);
    mutex_unlock(uVar4);
    piVar3 = piVar1;
    piVar1 = (int *)*piVar1;
    uVar4 = extraout_r1_00;
    uVar2 = extraout_r2_00;
  }
  mutex_unlock(&DAT_c0819bf4,uVar4,uVar2,param_4);
  return;
}
