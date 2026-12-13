// 功能：功能未能确认；可见对 cgroup_kn_lock_live、cgroup_destroy_locked 的调用。
// 名称：cgroup_rmdir
// 地址：0xc045a57c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 cgroup_rmdir(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = cgroup_kn_lock_live(param_1,0);
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = cgroup_destroy_locked();
  cgroup_kn_unlock(param_1);
  return uVar2;
}
