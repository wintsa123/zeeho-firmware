// 功能：在持 cgroup_mutex 下移除 cftype 数组：如子系统无活动 css，则摘除 cftypes 链表节点、删除各 cgroup 中的文件并调用 cgroup_exit_cftypes 完成清理。
// 名称：cgroup_rm_cftypes_locked
// 地址：0xc045852c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 cgroup_rm_cftypes_locked(int param_1)

{
  int iVar1;
  int *piVar2;

  if (param_1 == 0) {
    return 0xfffffffe;
  }
  if (*(int *)(param_1 + 0x50) == 0) {
    return 0xfffffffe;
  }
  piVar2 = *(int **)(param_1 + 0x58);
  iVar1 = *(int *)(param_1 + 0x54);
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  *(undefined4 *)(param_1 + 0x54) = 0x100;
  *(undefined4 *)(param_1 + 0x58) = 0x200;
  cgroup_apply_cftypes(param_1,0);
  cgroup_exit_cftypes(param_1);
  return 0;
}
