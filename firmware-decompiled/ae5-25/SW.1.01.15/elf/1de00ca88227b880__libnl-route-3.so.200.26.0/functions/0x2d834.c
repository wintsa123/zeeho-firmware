// 功能：功能未能确认；可见对 strcmp、nl_object_get 的调用。
// 名称：rtnl_link_get_by_name
// 地址：0x2d834
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

int rtnl_link_get_by_name(int *param_1,char *param_2)

{
  int iVar1;
  int *piVar2;

  if ((undefined *)param_1[8] == &DAT_00071114) {
    for (piVar2 = (int *)*param_1; param_1 != piVar2; piVar2 = (int *)*piVar2) {
      iVar1 = strcmp(param_2,(char *)(piVar2 + 7));
      if (iVar1 == 0) {
        nl_object_get(piVar2 + -3);
        return (int)(piVar2 + -3);
      }
    }
  }
  return 0;
}
