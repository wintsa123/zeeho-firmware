// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 shmdt、__errno_location、strerror、FUN_0003a7c0、shmctl，使用字符串 "<3>[%s %s %s %d] ERR:"，并访问全局量 DAT_0003e11c，根据条件分支处理。
// 名称：FUN_0003baec
// 地址：0x3baec
// 组件：as_server
// 反编译器：Ghidra 12.2

int FUN_0003baec(int param_1)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  uint uVar4;
  void *__shmaddr;
  undefined4 uVar5;
  uint __len;
  int iVar6;
  shmid_ds sStack_6c;

  __shmaddr = *(void **)(param_1 + 0x1c);
  if (__shmaddr != (void *)0x0) {
    if (*(int *)(param_1 + 4) == 0) {
      if (*(char *)(param_1 + 0x28) == '\0') {
        iVar1 = shmdt(__shmaddr);
        if (iVar1 == -1) {
          piVar2 = __errno_location();
          uVar5 = *(undefined4 *)(param_1 + 0x1c);
          pcVar3 = strerror(*piVar2);
          FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"linux/ShareMemory.cpp","~ShareMemory"
                       ,0x146,"unshare 0x%08x failed:%s\n",uVar5,pcVar3);
        }
        iVar1 = shmctl(*(int *)(param_1 + 0x18),2,&sStack_6c);
        if (iVar1 == -1) {
          FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"linux/ShareMemory.cpp","~ShareMemory"
                       ,0x14a,"got shmid state failed.\n");
        }
        iVar1 = shmctl(*(int *)(param_1 + 0x18),0,&sStack_6c);
        if (iVar1 == -1) {
          piVar2 = __errno_location();
          uVar5 = *(undefined4 *)(param_1 + 0x18);
          pcVar3 = strerror(*piVar2);
          FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"linux/ShareMemory.cpp","~ShareMemory"
                       ,0x14f,"delete shmid(%d) failed:%s\n",uVar5,pcVar3);
        }
      }
      else {
        iVar1 = shmdt(__shmaddr);
        if (iVar1 == -1) {
          FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"linux/ShareMemory.cpp","~ShareMemory"
                       ,0x136,"unshare 0x%08x failed, shmkey=%u, shmid=%d\n",
                       *(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x14),
                       *(undefined4 *)(param_1 + 0x18));
        }
      }
    }
    else if (*(int *)(param_1 + 4) == 1) {
      iVar1 = getpagesize();
      iVar6 = *(int *)(param_1 + 0x20);
      uVar4 = iVar1 - 1;
      __len = iVar6 + uVar4 + ((uint)__shmaddr & uVar4) & -iVar1;
      iVar1 = munmap((void *)((uint)__shmaddr & ~uVar4),__len);
      if (iVar1 != 0) {
        FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"linux/ShareMemory.cpp","freevirt",0x40,
                     "munmap failed virt=0x%x(0x%x), size=%d(%d)\n",__shmaddr,
                     (void *)((uint)__shmaddr & ~uVar4),iVar6,__len);
      }
      *(undefined4 *)(param_1 + 0x1c) = 0;
      if (-1 < *(int *)(param_1 + 0x2c)) {
        close(*(int *)(param_1 + 0x2c));
        *(undefined4 *)(param_1 + 0x2c) = 0xffffffff;
      }
      if (-1 < *(int *)(param_1 + 0x30)) {
        close(*(int *)(param_1 + 0x30));
      }
    }
  }
  return param_1;
}
