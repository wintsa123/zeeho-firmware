// 功能：功能未能确认；可见对 calloc、__errno_location 的调用。
// 名称：rtnl_link_vf_vlan_alloc
// 地址：0x3b654
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_link_vf_vlan_alloc(undefined4 *param_1,int param_2)

{
  undefined4 *__ptr;
  void *pvVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;

  if (param_2 < 2) {
    __ptr = calloc(1,0xc);
    if (__ptr == (undefined4 *)0x0) {
      uVar2 = 0xfffffffb;
    }
    else {
      pvVar1 = calloc(param_2 + 1,0xc);
      if (pvVar1 == (void *)0x0) {
        free(__ptr);
        uVar2 = 0xfffffffb;
      }
      else {
        if (3 < nl_debug) {
          piVar3 = __errno_location();
          iVar4 = *piVar3;
          fprintf(stderr,"DBG<4>%20s:%-4u %s: Allocated new SRIOV VF VLANs object %p\n",
                  "lib/route/link/sriov.c",0x53b,"rtnl_link_vf_vlan_alloc",__ptr);
          *piVar3 = iVar4;
        }
        uVar2 = 0;
        __ptr[1] = param_2;
        __ptr[2] = pvVar1;
        *param_1 = __ptr;
        *__ptr = 1;
      }
    }
  }
  else {
    uVar2 = 0xfffffff9;
  }
  return uVar2;
}
