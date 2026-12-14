// 功能：销毁协议族 xtables 的 procfs 接口：依次根据协议族名拼接并 remove_proc_entry 删除 <pf>_tables_names/_targets/_matches。
// 名称：xt_proto_fini
// 地址：0xc064da3c
// 组件：Linux
// 反编译器：Ghidra 12.2

void xt_proto_fini(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined1 auStack_2e [34];

  uVar1 = *(undefined4 *)(&DAT_c06f9424 + param_2 * 4);
  strlcpy(auStack_2e,uVar1,0x1e);
  strlcat(auStack_2e,"_tables_names",0x1e);
  remove_proc_entry(auStack_2e,*(undefined4 *)(param_1 + 0x5c));
  strlcpy(auStack_2e,uVar1,0x1e);
  strlcat(auStack_2e,"_tables_targets",0x1e);
  remove_proc_entry(auStack_2e,*(undefined4 *)(param_1 + 0x5c));
  strlcpy(auStack_2e,uVar1,0x1e);
  strlcat(auStack_2e,"_tables_matches",0x1e);
  remove_proc_entry(auStack_2e,*(undefined4 *)(param_1 + 0x5c));
  return;
}
