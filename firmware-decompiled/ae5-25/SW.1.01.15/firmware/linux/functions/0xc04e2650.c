// 功能：FUSE lookup：持 inode 互斥锁调用 fuse_lookup_name，负目录项返回 -ENOENT，成功则用 d_splice_alias 挂接 inode/dentry 并设置目录项超时；负结果可回退。
// 名称：fuse_lookup
// 地址：0xc04e2650
// 组件：Linux
// 反编译器：Ghidra 12.2

uint fuse_lookup(int param_1,uint param_2)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iStack_9c;
  undefined1 auStack_98 [128];

  uVar2 = fuse_lock_inode();
  uVar3 = fuse_lookup_name(*(undefined4 *)(param_1 + 0x1c),param_2 + 0x18,
                           *(undefined4 *)(param_1 + 0x128),*(undefined4 *)(param_1 + 300),
                           param_2 + 0x18,auStack_98,&iStack_9c);
  fuse_unlock_inode(param_1,uVar2);
  if (uVar3 == 0xfffffffe) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
    if (uVar3 != 0) {
      return uVar3;
    }
  }
  if ((iStack_9c == 0) || (*(int *)(iStack_9c + 300) != 0 || *(int *)(iStack_9c + 0x128) != 1)) {
    uVar3 = d_splice_alias(iStack_9c,param_2);
    if (uVar3 < 0xfffff001) {
      if (uVar3 != 0) {
        param_2 = uVar3;
      }
      if (bVar1) {
        fuse_change_entry_timeout(param_2,auStack_98);
      }
      else {
        puVar4 = *(undefined4 **)(param_2 + 100);
        *puVar4 = 0;
        puVar4[1] = 0;
      }
      disableIRQinterrupts();
      *(uint *)(param_1 + 0x184) = *(uint *)(param_1 + 0x184) | 1;
    }
  }
  else {
    uVar3 = 0xfffffffb;
    iput();
  }
  return uVar3;
}
