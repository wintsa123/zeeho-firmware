// 功能：内部函数：作为内部辅助例程执行数据处理；调用 rtnl_route_table2str、nl_dump_line、nl_rtntype2str、rtnl_scope2str、nl_strerror_l，使用字符串 "table %s prefixlen %u next-hop-selector %u "，读写参数对象字段。
// 名称：FUN_00026be8
// 地址：0x26be8
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void FUN_00026be8(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 auStack_118 [260];

  uVar1 = rtnl_route_table2str(*(undefined1 *)(param_1 + 0x2c),auStack_118,0x100);
  nl_dump_line(param_2,"table %s prefixlen %u next-hop-selector %u\n",uVar1,
               *(undefined1 *)(param_1 + 0x2d),*(undefined1 *)(param_1 + 0x2e));
  uVar1 = nl_rtntype2str(*(undefined1 *)(param_1 + 0x2f),auStack_118,0x100);
  nl_dump_line(param_2,"type %s ",uVar1);
  uVar1 = rtnl_scope2str(*(undefined1 *)(param_1 + 0x30),auStack_118,0x100);
  uVar2 = nl_strerror_l(-*(int *)(param_1 + 0x34));
  nl_dump(param_2,"scope %s error %s (%d)\n",uVar1,uVar2,*(undefined4 *)(param_1 + 0x34));
  return;
}
