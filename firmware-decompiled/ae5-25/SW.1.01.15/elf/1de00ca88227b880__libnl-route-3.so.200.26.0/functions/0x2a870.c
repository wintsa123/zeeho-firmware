// 功能：功能未能确认；可见对 strcasecmp 的调用。
// 名称：rtnl_ematch_lookup_ops_by_name
// 地址：0x2a870
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 * rtnl_ematch_lookup_ops_by_name(char *param_1)

{
  int iVar1;
  undefined4 *puVar2;

  puVar2 = DAT_00070d90;
  if ((undefined4 **)DAT_00070d90 != &DAT_00070d90) {
    do {
      iVar1 = strcasecmp((char *)puVar2[-7],param_1);
      if (iVar1 == 0) {
        return puVar2 + -8;
      }
      puVar2 = (undefined4 *)*puVar2;
    } while ((undefined4 **)puVar2 != &DAT_00070d90);
  }
  return (undefined4 *)0x0;
}
