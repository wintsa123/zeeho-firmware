// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 __errno_location、fprintf、nla_parse_nested、nla_data、nla_len，使用字符串 "DBG<3>%20s:%-4u %s: Parsing veth link info "，并访问全局量 DAT_00071b44，根据条件分支处理。
// 名称：FUN_0003c230
// 地址：0x3c230
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

uint FUN_0003c230(int param_1,undefined4 param_2)

{
  ushort uVar1;
  uint uVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  undefined1 auStack_f0 [4];
  int local_ec;
  undefined1 auStack_e8 [208];

  iVar10 = *(int *)(param_1 + 0x37c);
  if (2 < nl_debug) {
    piVar6 = __errno_location();
    iVar4 = *piVar6;
    fprintf(stderr,"DBG<3>%20s:%-4u %s: Parsing veth link info\n","lib/route/link/veth.c",0x31,
            "veth_parse");
    *piVar6 = iVar4;
  }
  uVar2 = nla_parse_nested(auStack_f0,1,param_2,&DAT_00071b44);
  if ((-1 < (int)uVar2) && (uVar2 = 0, local_ec != 0)) {
    pbVar3 = (byte *)nla_data(local_ec);
    uVar1 = *(ushort *)(pbVar3 + 2);
    uVar7 = *(undefined4 *)(pbVar3 + 4);
    *(uint *)(iVar10 + 0x38) = (uint)*pbVar3;
    *(uint *)(iVar10 + 0x3c) = (uint)uVar1;
    uVar8 = *(undefined4 *)(pbVar3 + 8);
    uVar9 = *(undefined4 *)(pbVar3 + 0xc);
    *(undefined4 *)(iVar10 + 0x40) = uVar7;
    *(undefined4 *)(iVar10 + 0x44) = uVar8;
    *(undefined4 *)(iVar10 + 0x48) = uVar9;
    iVar4 = nla_data(local_ec);
    iVar5 = nla_len(local_ec);
    uVar2 = nla_parse(auStack_e8,0x33,iVar4 + 0x10,iVar5 + -0x10,rtln_link_policy);
    if (-1 < (int)uVar2) {
      uVar2 = rtnl_link_info_parse(iVar10,auStack_e8);
      uVar2 = uVar2 & (int)uVar2 >> 0x1f;
    }
  }
  return uVar2;
}
