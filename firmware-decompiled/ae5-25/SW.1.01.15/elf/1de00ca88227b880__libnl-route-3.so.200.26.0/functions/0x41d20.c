// 功能：功能未能确认；可见对 strcasecmp、nl_object_get 的调用。
// 名称：rtnl_neightbl_get
// 地址：0x41d20
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

int rtnl_neightbl_get(int *param_1,char *param_2,int param_3)

{
  int iVar1;
  int *piVar2;

  if (param_1[8] == 0x71ee0) {
    for (piVar2 = (int *)*param_1; param_1 != piVar2; piVar2 = (int *)*piVar2) {
      iVar1 = strcasecmp((char *)(piVar2 + 7),param_2);
      if (iVar1 == 0) {
        if (param_3 == 0) {
          if (piVar2[0x1d] == 0) goto LAB_00041d66;
        }
        else if (piVar2[0x1d] == param_3) {
LAB_00041d66:
          nl_object_get(piVar2 + -3);
          return (int)(piVar2 + -3);
        }
      }
    }
  }
  return 0;
}
