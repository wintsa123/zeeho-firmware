// 功能：功能未能确认；可见对 nl_cache_alloc、nl_cache_set_flags 的调用。
// 名称：rtnl_neigh_alloc_cache_flags
// 地址：0x40f8c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

int rtnl_neigh_alloc_cache_flags(int param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = nl_cache_alloc(&DAT_00071de0);
  if (iVar1 == 0) {
    iVar2 = -5;
  }
  else {
    nl_cache_set_flags(iVar1,param_3);
    if ((param_1 == 0) || (iVar2 = nl_cache_refill(param_1,iVar1), -1 < iVar2)) {
      iVar2 = 0;
      *param_2 = iVar1;
    }
    else {
      nl_cache_free(iVar1);
    }
  }
  return iVar2;
}
