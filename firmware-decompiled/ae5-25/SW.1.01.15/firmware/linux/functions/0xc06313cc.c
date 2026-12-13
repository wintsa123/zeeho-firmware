// 功能：功能未能确认；可见对 neigh_lookup、__neigh_create 的调用。
// 名称：neigh_event_ns
// 地址：0xc06313cc
// 组件：Linux
// 反编译器：Ghidra 12.2

uint neigh_event_ns(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  uint uVar1;

  if ((param_2 == 0) && (*(char *)(param_4 + 0x17f) != '\0')) {
    uVar1 = neigh_lookup(param_1,param_3,param_4);
  }
  else {
    uVar1 = neigh_lookup(param_1,param_3,param_4);
    if (uVar1 != 0) goto LAB_c0631406;
    uVar1 = __neigh_create(param_1,param_3,param_4,1);
    if (0xfffff000 < uVar1) {
      return 0;
    }
  }
  if (uVar1 == 0) {
    return 0;
  }
LAB_c0631406:
  neigh_update(uVar1,param_2,4,1);
  return uVar1;
}
