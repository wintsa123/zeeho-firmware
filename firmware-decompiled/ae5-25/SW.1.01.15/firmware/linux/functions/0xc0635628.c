// 功能：功能未能确认；可见对 nlmsg_populate_fdb、__local_bh_enable_ip 的调用。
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
