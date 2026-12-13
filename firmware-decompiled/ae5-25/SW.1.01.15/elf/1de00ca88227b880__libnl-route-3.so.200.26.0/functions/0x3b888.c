// 功能：功能未能确认；可见对 __errno_location、nl_addr_put 的调用。
// 名称：rtnl_link_vf_free
// 地址：0x3b888
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_link_vf_free(void *param_1)

{
  int *piVar1;
  int iVar2;

  if (param_1 == (void *)0x0) {
    return;
  }
  if ((0 < *(int *)((int)param_1 + 8)) && (0 < nl_debug)) {
    piVar1 = __errno_location();
    iVar2 = *piVar1;
    fprintf(stderr,"DBG<1>%20s:%-4u %s: Warning: Freeing SRIOV VF object in use...\n",
            "lib/route/link/sriov.c",0x309,"rtnl_link_vf_free");
    *piVar1 = iVar2;
  }
  iVar2 = *(int *)((int)param_1 + 0xc);
  if (iVar2 << 0x1e < 0) {
    nl_addr_put(*(undefined4 *)((int)param_1 + 0x2c));
    iVar2 = *(int *)((int)param_1 + 0xc);
  }
  if (iVar2 << 0x1d < 0) {
    rtnl_link_vf_vlan_put(*(undefined4 *)((int)param_1 + 0x7c));
  }
  if (3 < nl_debug) {
    piVar1 = __errno_location();
    iVar2 = *piVar1;
    fprintf(stderr,"DBG<4>%20s:%-4u %s: Freed SRIOV VF object %p\n","lib/route/link/sriov.c",0x310,
            "rtnl_link_vf_free",param_1);
    *piVar1 = iVar2;
  }
  free(param_1);
  return;
}
