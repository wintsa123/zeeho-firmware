// 功能：实现 rtnl_tc_dump_line：输出日志或调试信息；调用 nl_new_line、nl_dump、nl_cache_mngt_require_safe、rtnl_tc_handle2str、FUN_0004c430，使用字符串 "route/link"，并访问全局量 DAT_00073cbc，根据条件分支处理。
// 名称：rtnl_tc_dump_line
// 地址：0x4c480
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_tc_dump_line(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_38 [36];

  nl_new_line(param_2);
  if ((*(int *)(&DAT_00073cbc + *(int *)(param_1 + 200) * 4) != 0) &&
     (*(int *)(*(int *)(&DAT_00073cbc + *(int *)(param_1 + 200) * 4) + 4) != 0)) {
    nl_dump(param_2,&DAT_00059ff4);
  }
  nl_dump(param_2,&DAT_00059ff4,param_1 + 0x4c);
  iVar1 = nl_cache_mngt_require_safe("route/link");
  if (iVar1 == 0) {
    nl_dump(param_2,"dev %u ",*(undefined4 *)(param_1 + 0x2c));
    uVar2 = rtnl_tc_handle2str(*(undefined4 *)(param_1 + 0x30),auStack_38,0x20);
    nl_dump(param_2,"id %s ",uVar2);
    uVar2 = rtnl_tc_handle2str(*(undefined4 *)(param_1 + 0x34),auStack_38,0x20);
    nl_dump(param_2,"parent %s",uVar2);
    FUN_0004c430(param_1,0,param_2);
    nl_dump(param_2,"\n");
    return;
  }
  uVar2 = rtnl_link_i2name(iVar1,*(undefined4 *)(param_1 + 0x2c),auStack_38,0x20);
  nl_dump(param_2,"dev %s ",uVar2);
  uVar2 = rtnl_tc_handle2str(*(undefined4 *)(param_1 + 0x30),auStack_38,0x20);
  nl_dump(param_2,"id %s ",uVar2);
  uVar2 = rtnl_tc_handle2str(*(undefined4 *)(param_1 + 0x34),auStack_38,0x20);
  nl_dump(param_2,"parent %s",uVar2);
  FUN_0004c430(param_1,0,param_2);
  nl_dump(param_2,"\n");
  nl_cache_put(iVar1);
  return;
}
