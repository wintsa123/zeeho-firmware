// 功能：功能未能确认；可见对 rtnl_qdisc_get_by_parent 的调用。
// 名称：rtnl_class_leaf_qdisc
// 地址：0x29458
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

int rtnl_class_leaf_qdisc(int param_1,undefined4 param_2)

{
  int iVar1;

  if (((*(int *)(param_1 + 0x38) == 0) ||
      (iVar1 = rtnl_qdisc_get_by_parent
                         (param_2,*(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x30)),
      iVar1 == 0)) || (*(int *)(iVar1 + 0x30) != *(int *)(param_1 + 0x38))) {
    return 0;
  }
  return iVar1;
}
