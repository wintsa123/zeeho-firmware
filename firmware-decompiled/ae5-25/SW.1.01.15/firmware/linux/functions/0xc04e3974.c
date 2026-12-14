// 功能：FUSE 文件 mmap 回调：当映射带共享可写标志时把该文件挂入 inode 的写链表，按 atime 策略更新访问时间，并把 vm_ops 指向 FUSE 的 VM 操作表。
// 名称：fuse_file_mmap
// 地址：0xc04e3974
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 fuse_file_mmap(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  if ((*(uint *)(param_2 + 0x28) & 0x28) == 0x28) {
    iVar4 = *(int *)(param_1 + 0x10);
    iVar3 = *(int *)(param_1 + 0x78);
    iVar2 = iVar3 + 0x28;
    if (iVar2 == *(int *)(iVar3 + 0x28)) {
      iVar1 = *(int *)(iVar4 + 0x160);
      *(int *)(iVar1 + 4) = iVar2;
      *(int *)(iVar3 + 0x28) = iVar1;
      *(int *)(iVar3 + 0x2c) = iVar4 + 0x160;
      *(int *)(iVar4 + 0x160) = iVar2;
    }
    iVar2 = *(int *)(param_1 + 0x1c);
  }
  else {
    iVar2 = *(int *)(param_1 + 0x1c);
  }
  if (-1 < iVar2 << 0xd) {
    touch_atime(param_1 + 8);
  }
  *(undefined **)(param_2 + 0x48) = &DAT_c06db040;
  return 0;
}
