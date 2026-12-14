// 功能：实现 rtnl_tc_lookup_ops：查询、读取或获取所需数据；调用 strcmp，操作全局量 DAT_00073c98，根据条件分支处理，包含循环遍历。
// 名称：rtnl_tc_lookup_ops
// 地址：0x4be04
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 * rtnl_tc_lookup_ops(int param_1,char *param_2)

{
  int iVar1;
  undefined4 *puVar2;

  puVar2 = (undefined4 *)(&DAT_00073c98)[param_1 * 2];
  while( true ) {
    if (&DAT_00073c98 + param_1 * 2 == puVar2) {
      return (undefined4 *)0x0;
    }
    iVar1 = strcmp(param_2,(char *)puVar2[-0xb]);
    if (iVar1 == 0) break;
    puVar2 = (undefined4 *)*puVar2;
  }
  return puVar2 + -0xb;
}
