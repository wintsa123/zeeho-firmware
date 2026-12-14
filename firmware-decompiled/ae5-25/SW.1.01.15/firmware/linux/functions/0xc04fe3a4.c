// 功能：共享内存文件 mmap 回调：调用 __shm_open 增加附加计数，随后映射底层 shmem 文件；失败时调用 shm_close 回滚计数。
// 名称：shm_mmap
// 地址：0xc04fe3a4
// 组件：Linux
// 反编译器：Ghidra 12.2

int shm_mmap(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x78);
  iVar1 = __shm_open(param_2);
  if (iVar1 == 0) {
    iVar1 = *(int *)(iVar2 + 8);
    iVar1 = (**(code **)(*(int *)(iVar1 + 0x14) + 0x2c))(iVar1,param_2);
    if (iVar1 != 0) {
      shm_close(param_2);
      return iVar1;
    }
    iVar1 = *(int *)(param_2 + 0x48);
    *(int *)(iVar2 + 0xc) = iVar1;
    if (*(int *)(iVar1 + 0x10) == 0) {
      warn_slowpath_null("ipc/shm.c",0x1c1);
    }
    *(undefined **)(param_2 + 0x48) = &DAT_c06dd3a4;
    iVar1 = 0;
  }
  return iVar1;
}
