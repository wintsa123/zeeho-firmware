// 功能：注销 cgroup 文件类型的外层入口：获取 cgroup_mutex 后调用 cgroup_rm_cftypes_locked，最后释放互斥锁。
// 名称：cgroup_rm_cftypes
// 地址：0xc0458568
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 cgroup_rm_cftypes(undefined4 param_1)

{
  undefined4 uVar1;

  mutex_lock(&DAT_c08175d8);
  uVar1 = cgroup_rm_cftypes_locked(param_1);
  mutex_unlock(&DAT_c08175d8);
  return uVar1;
}
