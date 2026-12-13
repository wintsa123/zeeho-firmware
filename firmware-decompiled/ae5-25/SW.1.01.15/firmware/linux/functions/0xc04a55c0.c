// 功能：功能未能确认；可见对 warn_slowpath_null、mnt_pin_kill 的调用。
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
