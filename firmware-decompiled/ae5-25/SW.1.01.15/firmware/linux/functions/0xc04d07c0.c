// 功能：注销 config_group：写锁下 configfs_detach_prep 与 configfs_detach_group，删除 dentry，再 unlink_group 从父项摘除。
// 名称：configfs_unregister_group
// 地址：0xc04d07c0
// 组件：Linux
// 反编译器：Ghidra 12.2

void configfs_unregister_group(int param_1)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  puVar1 = *(uint **)(param_1 + 0x30);
  iVar2 = *(int *)(param_1 + 0x3c);
  iVar3 = *(int *)(*(int *)(param_1 + 0x24) + 0x30);
  iVar4 = *(int *)(puVar1[0x19] + 0x34);
  iVar5 = iVar4 + 4;
  down_write(iVar5);
  *(undefined1 *)(iVar4 + 0x10) = 1;
  up_write(iVar5);
  down_write(*(int *)(iVar3 + 0x28) + 100);
  configfs_detach_prep(puVar1,0);
  configfs_detach_group(param_1);
  *(uint *)(puVar1[10] + 0xc) = *(uint *)(puVar1[10] + 0xc) | 0x10;
  *puVar1 = *puVar1 | 0x100;
  iVar2 = iVar2 + 0x50;
  d_delete(puVar1);
  up_write(*(int *)(iVar3 + 0x28) + 100);
  dput(puVar1);
  mutex_lock(iVar2);
  unlink_group(param_1);
  mutex_unlock(iVar2);
  return;
}
