// 功能：实现 rtnl_ematch_lookup_ops_by_name：查询、读取或获取所需数据；调用 strcasecmp，操作全局量 DAT_00070d90，根据条件分支处理，包含循环遍历。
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
