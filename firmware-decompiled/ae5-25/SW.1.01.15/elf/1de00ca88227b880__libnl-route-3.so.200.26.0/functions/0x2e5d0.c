// 功能：功能未能确认；可见对 strdup、rtnl_link_info_ops_lookup 的调用。
// 名称：rtnl_link_set_type
// 地址：0x2e5d0
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

int rtnl_link_set_type(int param_1,char *param_2)

{
  char *__ptr;
  int iVar1;
  int iVar2;

  free(*(void **)(param_1 + 700));
  *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) & 0xfffbffff;
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x24);
  FUN_0002d2bc(param_1);
  iVar1 = 0;
  if (param_2 != (char *)0x0) {
    __ptr = strdup(param_2);
    if (__ptr == (char *)0x0) {
      iVar1 = -5;
    }
    else {
      iVar1 = rtnl_link_info_ops_lookup(param_2);
      if (iVar1 != 0) {
        if ((*(code **)(iVar1 + 8) != (code *)0x0) &&
           (iVar2 = (**(code **)(iVar1 + 8))(param_1), iVar2 < 0)) {
          free(__ptr);
          return iVar2;
        }
        *(int *)(param_1 + 0x2c4) = iVar1;
      }
      iVar1 = 0;
      *(char **)(param_1 + 700) = __ptr;
      *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | 0x40000;
      *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x24);
    }
  }
  return iVar1;
}
