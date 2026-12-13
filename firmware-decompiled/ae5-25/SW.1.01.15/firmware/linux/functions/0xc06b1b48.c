// 功能：功能未能确认；可见对 ip6_mc_del_src、sock_kfree_s 的调用。
// 名称：ip6_mc_leave_src
// 地址：0xc06b1b48
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ip6_mc_leave_src(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iStack_20;
  int iStack_1c;

  *(int *)(((uint)&iStack_20 & 0xffffe000) + 4) =
       *(int *)(((uint)&iStack_20 & 0xffffe000) + 4) + 0x200;
  iStack_20 = *(int *)(param_2 + 0x1c);
  if (iStack_20 == 0) {
    iStack_1c = iStack_20;
    uVar2 = ip6_mc_del_src(param_3,param_2,*(undefined4 *)(param_2 + 0x18),0);
  }
  else {
    puVar1 = (undefined4 *)(iStack_20 + 4);
    iStack_20 = iStack_20 + 8;
    iStack_1c = 0;
    uVar2 = ip6_mc_del_src(param_3,param_2,*(undefined4 *)(param_2 + 0x18),*puVar1);
    sock_kfree_s(param_1,*(int **)(param_2 + 0x1c),**(int **)(param_2 + 0x1c) * 0x10 + 8);
    *(undefined4 *)(param_2 + 0x1c) = 0;
  }
  __local_bh_enable_ip(0xc06b1b8a,0x200);
  return uVar2;
}
