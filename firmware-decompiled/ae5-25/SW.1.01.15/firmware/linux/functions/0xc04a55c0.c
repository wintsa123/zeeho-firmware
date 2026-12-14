// 功能：cleanup_mnt：mount 引用归零后的清理：mnt_pin_kill 清除 pinning、__fsnotify_vfsmount_delete 通知、dput 根 dentry、deactivate_super 释放 superblock、mnt_free_id 回收 id，最后 call_rcu_sched 延迟释放 mount。
// 名称：cleanup_mnt
// 地址：0xc04a55c0
// 组件：Linux
// 反编译器：Ghidra 12.2

void cleanup_mnt(int param_1)

{
  int iVar1;

  if (*(int *)(param_1 + 0x28) == 0) {
    iVar1 = *(int *)(param_1 + 0xa0);
  }
  else {
    warn_slowpath_null("fs/namespace.c",0x460);
    iVar1 = *(int *)(param_1 + 0xa0);
  }
  if (iVar1 != 0) {
    mnt_pin_kill(param_1);
  }
  __fsnotify_vfsmount_delete(param_1 + 0x10);
  dput(*(undefined4 *)(param_1 + 0x10));
  deactivate_super(*(undefined4 *)(param_1 + 0x14));
  mnt_free_id(param_1);
  call_rcu_sched(param_1 + 0x1c,0xc04a53c1);
  return;
}
