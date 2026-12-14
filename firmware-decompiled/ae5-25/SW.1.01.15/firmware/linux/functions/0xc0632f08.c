// 功能：计算转储响应的建议缓冲区大小：解析 ifinfomsg 与 IFLA_IFNAME/kind 等过滤条件，查找目标设备并调用 if_nlmsg_size 估算大小，取最大与 NLMSG_GOODSIZE。
// 名称：rtnl_calcit
// 地址：0xc0632f08
// 组件：Linux
// 反编译器：Ghidra 12.2

ushort rtnl_calcit(undefined4 param_1,uint *param_2)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  ushort uVar5;
  uint uVar6;
  undefined1 auStack_c8 [116];
  int iStack_54;

  uVar6 = *param_2 - 0x10;
  if (uVar6 < 0x10) {
    uVar3 = 0x11;
    iVar2 = 1;
  }
  else {
    uVar3 = 0x20;
    iVar2 = 0x10;
  }
  if (uVar3 <= *param_2) {
    uVar3 = iVar2 + 3U & 0xfffffffc;
    iVar2 = nla_parse(auStack_c8,0x2b,uVar3 + 0x10 + (int)param_2,uVar6 - uVar3,&DAT_c06f87e4);
    if (((-1 < iVar2) && (iStack_54 != 0)) && (iVar2 = *(int *)(iStack_54 + 4), iVar2 != 0)) {
      if ((undefined4 **)DAT_c082e368 == &DAT_c082e368) {
        uVar5 = 0x10;
      }
      else {
        uVar5 = 0;
        puVar4 = DAT_c082e368;
        do {
          uVar1 = if_nlmsg_size(puVar4 + -0xd,iVar2);
          puVar4 = (undefined4 *)*puVar4;
          if (uVar5 < uVar1) {
            uVar5 = uVar1;
          }
        } while ((undefined4 **)puVar4 != &DAT_c082e368);
        uVar5 = uVar5 + 0x13 & 0xfffc;
      }
      return uVar5;
    }
  }
  return 0xf40;
}
