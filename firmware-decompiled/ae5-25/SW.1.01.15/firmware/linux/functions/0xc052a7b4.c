// 功能：功能未能确认；可见对 cgroup_taskset_first、cgroup_taskset_next 的调用。
// 名称：blkcg_can_attach
// 地址：0xc052a7b4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 blkcg_can_attach(undefined4 param_1)

{
  int iVar1;
  undefined1 auStack_c [4];

  iVar1 = cgroup_taskset_first(param_1,auStack_c);
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    if ((*(int *)(iVar1 + 0x3a8) != 0) && (1 < *(int *)(*(int *)(iVar1 + 0x3a8) + 8))) break;
    iVar1 = cgroup_taskset_next(param_1,auStack_c);
  }
  return 0xffffffea;
}
