// 功能：功能未能确认；可见对 nl_object_get 的调用。
// 名称：rtnl_qdisc_get_by_parent
// 地址：0x43e8c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

int rtnl_qdisc_get_by_parent(int *param_1,int param_2,int param_3)

{
  int *piVar1;

  if ((undefined *)param_1[8] == &DAT_0007215c) {
    for (piVar1 = (int *)*param_1; param_1 != piVar1; piVar1 = (int *)*piVar1) {
      if ((piVar1[10] == param_3) && (piVar1[8] == param_2)) {
        nl_object_get();
        return (int)(piVar1 + -3);
      }
    }
  }
  return 0;
}
