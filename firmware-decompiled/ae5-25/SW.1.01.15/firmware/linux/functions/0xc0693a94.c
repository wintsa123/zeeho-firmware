// 功能：构造 SAD 信息响应：调用 xfrm_sad_getinfo 并填 netlink 属性返回用户态。
// 名称：xfrm_get_sadinfo
// 地址：0xc0693a94
// 组件：Linux
// 反编译器：Ghidra 12.2

uint xfrm_get_sadinfo(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  uVar6 = *(undefined4 *)(param_1 + 0x24);
  iVar4 = param_2[2];
  iVar1 = __alloc_skb(0x28,0x2080020,0,0xffffffff);
  if (iVar1 == 0) {
    uVar2 = 0xfffffff4;
  }
  else {
    iVar7 = param_2[4];
    iVar5 = iVar4;
    if (*(int *)(iVar1 + 0x58) != 0) goto LAB_c0693b62;
    if (*(int *)(iVar1 + 0xa0) - *(int *)(iVar1 + 0x9c) < 0x14) goto LAB_c0693b62;
    iVar5 = 4;
    param_2 = (int *)__nlmsg_put(iVar1,uVar6,iVar4,0x22,4,0);
    if (param_2 == (int *)0x0) goto LAB_c0693b62;
    param_2[4] = iVar7;
    xfrm_sad_getinfo(&DAT_c082e2c8,&uStack_24);
    uStack_28 = uStack_20;
    uStack_2c = uStack_24;
    uStack_30 = uStack_1c;
    iVar5 = nla_put(iVar1,1,4,&uStack_30);
    if ((iVar5 == 0) && (iVar5 = nla_put(iVar1,2,8,&uStack_2c), iVar5 == 0)) {
      *param_2 = *(int *)(iVar1 + 0x9c) - (int)param_2;
    }
    else {
      piVar3 = *(int **)(iVar1 + 0xa8);
      if (param_2 < piVar3) goto LAB_c0693b66;
      while (skb_trim(iVar1,(int)param_2 - (int)piVar3), iVar5 < 0) {
LAB_c0693b62:
        xfrm_send_report_part_0();
LAB_c0693b66:
        warn_slowpath_null("include/net/netlink.h",0x216);
        piVar3 = *(int **)(iVar1 + 0xa8);
      }
    }
    uVar2 = netlink_unicast(0,iVar1,uVar6,0x40);
    uVar2 = uVar2 & (int)uVar2 >> 0x1f;
  }
  return uVar2;
}
