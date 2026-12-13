// 功能：功能未能确认；可见对 cgroup_kn_lock_live、strim 的调用。
// 名称：cgroup_release_agent_write
// 地址：0xc0458b38
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 cgroup_release_agent_write(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = cgroup_kn_lock_live(*param_1,0);
  if (iVar1 == 0) {
    return 0xffffffed;
  }
  iVar1 = *(int *)(iVar1 + 0xa8);
  uVar2 = strim(param_2);
  strlcpy(iVar1 + 0x154,uVar2,0x1000);
  cgroup_kn_unlock(*param_1);
  return param_3;
}
