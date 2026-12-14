// 功能：默认的 FDB 转储回调：仅对 Ethernet 设备生效，关 BH 后依次把 dev->uc 与 dev->mc 地址列表交给 nlmsg_populate_fdb 生成 FDB 通知项，失败或结束返回错误码。
// 名称：ndo_dflt_fdb_dump
// 地址：0xc0635628
// 组件：Linux
// 反编译器：Ghidra 12.2

int ndo_dflt_fdb_dump(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                     undefined4 param_5)

{
  int iVar1;
  int aiStack_20 [2];

  if (*(short *)(param_3 + 0x154) == 1) {
    *(int *)(((uint)aiStack_20 & 0xffffe000) + 4) =
         *(int *)(((uint)aiStack_20 & 0xffffe000) + 4) + 0x200;
    aiStack_20[0] = param_3 + 0x188;
    iVar1 = nlmsg_populate_fdb();
    if (iVar1 == 0) {
      aiStack_20[0] = param_3 + 0x194;
      nlmsg_populate_fdb(param_1,param_2,param_3,param_5);
    }
    __local_bh_enable_ip(0xc0635664,0x200);
  }
  else {
    iVar1 = -0x16;
  }
  return iVar1;
}
