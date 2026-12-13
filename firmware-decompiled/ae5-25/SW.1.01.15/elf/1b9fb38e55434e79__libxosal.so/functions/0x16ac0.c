// 功能：析构 ShareMemory 对象。
// 名称：~ShareMemory
// 地址：0x16ac0
// 组件：libxosal.so
// 反编译器：Ghidra 12.2

/* XOSAL::ShareMemory::~ShareMemory() */

ShareMemory * __thiscall XOSAL::ShareMemory::~ShareMemory(ShareMemory *this)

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

  __shmaddr = *(void **)(this + 0x1c);
  if (__shmaddr != (void *)0x0) {
    if (*(int *)(this + 4) == 0) {
      if (this[0x28] == (ShareMemory)0x0) {
        iVar1 = shmdt(__shmaddr);
        if (iVar1 == -1) {
          piVar2 = __errno_location();
          uVar5 = *(undefined4 *)(this + 0x1c);
          pcVar3 = strerror(*piVar2);
          LogPrint("<3>[xxxxxxxxxx][%s %s %s %d] ERR: ","","src/ShareMemory.cpp","~ShareMemory",
                   0x145,"unshare 0x%08x failed:%s\n",uVar5,pcVar3);
        }
        iVar1 = shmctl(*(int *)(this + 0x18),2,&sStack_6c);
        if (iVar1 == -1) {
          LogPrint("<2>[xxxxxxxxxx][%s %s %s %d] WRN: ","","src/ShareMemory.cpp","~ShareMemory",
                   0x149,"got shmid state failed.\n");
        }
        iVar1 = shmctl(*(int *)(this + 0x18),0,&sStack_6c);
        if (iVar1 == -1) {
          piVar2 = __errno_location();
          uVar5 = *(undefined4 *)(this + 0x18);
          pcVar3 = strerror(*piVar2);
          LogPrint("<3>[xxxxxxxxxx][%s %s %s %d] ERR: ","","src/ShareMemory.cpp","~ShareMemory",
                   0x14e,"delete shmid(%d) failed:%s\n",uVar5,pcVar3);
        }
      }
      else {
        iVar1 = shmdt(__shmaddr);
        if (iVar1 == -1) {
          LogPrint("<3>[xxxxxxxxxx][%s %s %s %d] ERR: ","","src/ShareMemory.cpp","~ShareMemory",
                   0x135,"unshare 0x%08x failed, shmkey=%u, shmid=%d\n",*(undefined4 *)(this + 0x1c)
                   ,*(undefined4 *)(this + 0x14),*(undefined4 *)(this + 0x18));
        }
      }
    }
    else if (*(int *)(this + 4) == 1) {
      iVar1 = getpagesize();
      iVar6 = *(int *)(this + 0x20);
      uVar4 = iVar1 - 1;
      __len = iVar6 + uVar4 + ((uint)__shmaddr & uVar4) & -iVar1;
      iVar1 = munmap((void *)((uint)__shmaddr & ~uVar4),__len);
      if (iVar1 != 0) {
        LogPrint("<3>[xxxxxxxxxx][%s %s %s %d] ERR: ","","src/ShareMemory.cpp","freevirt",0x41,
                 "munmap failed virt=0x%x(0x%x), size=%d(%d)\n",__shmaddr,
                 (void *)((uint)__shmaddr & ~uVar4),iVar6,__len);
      }
      *(undefined4 *)(this + 0x1c) = 0;
      if (-1 < *(int *)(this + 0x2c)) {
        iVar1 = close(*(int *)(this + 0x2c));
        if (iVar1 != 0) {
          LogPrint("<3>[xxxxxxxxxx][%s %s %s %d] ERR: ","","src/ShareMemory.cpp","~ShareMemory",
                   0x15a,"close failed\n");
        }
        *(undefined4 *)(this + 0x2c) = 0xffffffff;
      }
      if ((-1 < *(int *)(this + 0x30)) && (iVar1 = close(*(int *)(this + 0x30)), iVar1 != 0)) {
        LogPrint("<3>[xxxxxxxxxx][%s %s %s %d] ERR: ","","src/ShareMemory.cpp","~ShareMemory",0x160,
                 "close failed\n");
      }
    }
  }
  return this;
}
