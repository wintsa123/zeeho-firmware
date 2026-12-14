// 功能：管道异步通知处理：在 pipe->mutex 保护下按 FMODE_WRITE/FMODE_READ 分别对读写等待队列调用 fasync_helper，注册或注销 SIGIO 异步通知，失败时回滚另一方向的注册。
// 名称：pipe_fasync
// 地址：0xc049767c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint pipe_fasync(undefined4 param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;

  iVar2 = *(int *)(param_2 + 0x78);
  mutex_lock(iVar2);
  if ((int)(*(uint *)(param_2 + 0x20) << 0x1f) < 0) {
    uVar1 = fasync_helper(param_1,param_2,param_3,iVar2 + 0x3c);
    if ((~uVar1 >> 0x1f & *(uint *)(param_2 + 0x20) >> 1) == 0) {
      mutex_unlock(iVar2);
      return uVar1;
    }
  }
  else {
    uVar1 = 0;
    if ((*(uint *)(param_2 + 0x20) & 2) == 0) goto LAB_c04976ac;
  }
  uVar1 = fasync_helper(param_1,param_2,param_3,iVar2 + 0x40);
  if (((int)uVar1 < 0) && (*(int *)(param_2 + 0x20) << 0x1f < 0)) {
    fasync_helper(0xffffffff,param_2,0,iVar2 + 0x3c);
  }
LAB_c04976ac:
  mutex_unlock(iVar2);
  return uVar1;
}
