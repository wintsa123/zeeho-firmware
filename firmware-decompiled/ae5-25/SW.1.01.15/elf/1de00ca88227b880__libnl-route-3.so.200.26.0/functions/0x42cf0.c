// 功能：功能未能确认；可见对 nl_addr_put 的调用。
// 名称：rtnl_route_nh_free
// 地址：0x42cf0
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_route_nh_free(void *param_1)

{
  code *pcVar1;
  int *piVar2;

  nl_addr_put(*(undefined4 *)((int)param_1 + 8));
  nl_addr_put(*(undefined4 *)((int)param_1 + 0x1c));
  nl_addr_put(*(undefined4 *)((int)param_1 + 0x20));
  piVar2 = *(int **)((int)param_1 + 0x24);
  if (piVar2 != (int *)0x0) {
    if ((*piVar2 != 0) && (pcVar1 = *(code **)(*piVar2 + 0x14), pcVar1 != (code *)0x0)) {
      (*pcVar1)(piVar2[1]);
      piVar2 = *(int **)((int)param_1 + 0x24);
    }
    free((void *)piVar2[1]);
    free(*(void **)((int)param_1 + 0x24));
  }
  free(param_1);
  return;
}
