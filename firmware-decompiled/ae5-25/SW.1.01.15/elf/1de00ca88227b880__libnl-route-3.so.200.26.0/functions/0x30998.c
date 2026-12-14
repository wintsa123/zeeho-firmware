// 功能：内部函数：作为内部辅助例程执行数据处理；调用 nl_dump_line、nl_dump、rtnl_link_bridge_hwmode2str、FUN_0002fdb8、rtnl_link_bridge_flags2str，使用字符串 "bridge:"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00030998
// 地址：0x30998
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void FUN_00030998(undefined4 param_1,undefined4 param_2,undefined1 *param_3)

{
  int iVar1;
  undefined1 auStack_110 [256];

  nl_dump_line(param_2,"    bridge: ");
  iVar1 = *(int *)(param_3 + 0x14);
  if (iVar1 << 0x1f < 0) {
    nl_dump(param_2,"port-state %u ",*param_3);
    iVar1 = *(int *)(param_3 + 0x14);
  }
  if (iVar1 << 0x1e < 0) {
    nl_dump(param_2,"prio %u ",*(undefined2 *)(param_3 + 4));
    iVar1 = *(int *)(param_3 + 0x14);
  }
  if (iVar1 << 0x1d < 0) {
    nl_dump(param_2,"cost %u ",*(undefined4 *)(param_3 + 8));
    iVar1 = *(int *)(param_3 + 0x14);
  }
  if (iVar1 << 0x1a < 0) {
    rtnl_link_bridge_hwmode2str(*(undefined2 *)(param_3 + 2),auStack_110,0x20);
    nl_dump(param_2,"hwmode %s",auStack_110);
    iVar1 = *(int *)(param_3 + 0x14);
  }
  if (iVar1 << 0x1b < 0) {
    nl_dump(param_2,"pvid %u",*(undefined2 *)(param_3 + 0x18));
    nl_dump(param_2,"   all vlans:");
    FUN_0002fdb8(param_2,param_3 + 0x1c);
    nl_dump(param_2,"   untagged vlans:");
    FUN_0002fdb8(param_2,param_3 + 0x21c);
    iVar1 = *(int *)(param_3 + 0x14);
  }
  if (iVar1 << 0x1c < 0) {
    rtnl_link_bridge_flags2str
              (*(uint *)(param_3 + 0xc) & *(uint *)(param_3 + 0x10),auStack_110,0x100);
    nl_dump(param_2,"%s",auStack_110);
  }
  nl_dump(param_2,"\n");
  return;
}
