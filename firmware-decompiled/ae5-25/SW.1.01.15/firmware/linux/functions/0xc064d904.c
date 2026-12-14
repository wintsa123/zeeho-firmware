// 功能：初始化协议族 xtables 的 procfs 接口：在 net->proc_net 下创建 <pf>_tables_names、_tables_matches、_tables_targets 三个 proc 文件并设置属主，失败时回滚删除已建项，全部成功返回 0。
// 名称：xt_proto_init
// 地址：0xc064d904
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 xt_proto_init(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_36 [34];

  if (0xc < param_2) {
    return 0xffffffea;
  }
  uVar2 = *(undefined4 *)(&DAT_c06f9424 + param_2 * 4);
  strlcpy(auStack_36,uVar2,0x1e);
  strlcat(auStack_36,"_tables_names",0x1e);
  iVar1 = proc_create_data(auStack_36,0x120,*(undefined4 *)(param_1 + 0x5c),&DAT_c06f9458,param_2);
  if (iVar1 != 0) {
    proc_set_user(iVar1,0);
    strlcpy(auStack_36,uVar2,0x1e);
    strlcat(auStack_36,"_tables_matches",0x1e);
    iVar1 = proc_create_data(auStack_36,0x120,*(undefined4 *)(param_1 + 0x5c),&DAT_c06f94d0,param_2)
    ;
    if (iVar1 != 0) {
      proc_set_user(iVar1,0);
      strlcpy(auStack_36,uVar2,0x1e);
      strlcat(auStack_36,"_tables_targets",0x1e);
      iVar1 = proc_create_data(auStack_36,0x120,*(undefined4 *)(param_1 + 0x5c),&DAT_c06f9548,
                               param_2);
      if (iVar1 != 0) {
        proc_set_user(iVar1,0);
        return 0;
      }
      strlcpy(auStack_36,uVar2,0x1e);
      strlcat(auStack_36,"_tables_matches",0x1e);
      remove_proc_entry(auStack_36,*(undefined4 *)(param_1 + 0x5c));
    }
    strlcpy(auStack_36,uVar2,0x1e);
    strlcat(auStack_36,"_tables_names",0x1e);
    remove_proc_entry(auStack_36,*(undefined4 *)(param_1 + 0x5c));
  }
  return 0xffffffff;
}
