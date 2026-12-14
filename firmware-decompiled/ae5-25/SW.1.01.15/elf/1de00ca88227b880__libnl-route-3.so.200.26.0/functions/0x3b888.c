// 功能：实现 rtnl_link_vf_free：清理、释放相关资源或注销对象；调用 __errno_location、fprintf、nl_addr_put、rtnl_link_vf_vlan_put、free，使用字符串 "DBG<1>%20s:%-4u %s: Warning: Freeing SRIOV VF…"，根据条件分支处理，读写参数对象字段。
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
