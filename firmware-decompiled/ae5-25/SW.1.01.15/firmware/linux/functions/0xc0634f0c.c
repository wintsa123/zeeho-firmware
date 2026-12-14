// 功能：处理 RTM_GETSTATS 单设备查询：按 ifindex 查找设备并校验请求的能力/过滤掩码，分配 skb 调用 rtnl_fill_statsinfo 填充，netlink_unicast 回复。
// 名称：rtnl_stats_get
// 地址：0xc0634f0c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint rtnl_stats_get(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  uint uVar4;
  int iVar5;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  uStack_20 = 0;
  uStack_1c = 0;
  if ((0xb < *param_2 - 0x10U) && (param_2[5] != 0)) {
    iVar1 = __dev_get_by_index(&DAT_c082e2c8);
    if (iVar1 == 0) {
      return 0xffffffed;
    }
    uVar4 = param_2[6];
    if (uVar4 != 0) {
      if ((uVar4 & 1) == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = 0xc4;
      }
      if ((((int)(uVar4 << 0x1e) < 0) && (*(int *)(iVar1 + 0x414) != 0)) &&
         (pcVar3 = *(code **)(*(int *)(iVar1 + 0x414) + 0x60), pcVar3 != (code *)0x0)) {
        iVar2 = (*pcVar3)(iVar1,2);
        iVar5 = iVar5 + 4 + (iVar2 + 7U & 0xfffffffc);
      }
      if ((((int)(uVar4 << 0x1d) < 0) && (iVar2 = netdev_master_upper_dev_get(iVar1), iVar2 != 0))
         && ((*(int *)(iVar2 + 0x414) != 0 &&
             (pcVar3 = *(code **)(*(int *)(iVar2 + 0x414) + 0x60), pcVar3 != (code *)0x0)))) {
        iVar2 = (*pcVar3)(iVar1,3);
        iVar5 = iVar5 + 4 + (iVar2 + 7U & 0xfffffffc);
      }
      if ((((int)(uVar4 << 0x1c) < 0) && (iVar2 = *(int *)(iVar1 + 0x130), iVar2 != 0)) &&
         ((*(code **)(iVar2 + 0x44) != (code *)0x0 &&
          ((*(int *)(iVar2 + 0x48) != 0 && (iVar2 = (**(code **)(iVar2 + 0x44))(1), iVar2 != 0))))))
      {
        iVar5 = iVar5 + 200;
      }
      iVar5 = __alloc_skb(iVar5 + 0x10,0x24000c0,0,0xffffffff);
      if (iVar5 == 0) {
        return 0xffffff97;
      }
      uVar4 = rtnl_fill_statsinfo_constprop_0
                        (iVar5,iVar1,*(undefined4 *)(param_1 + 0x24),param_2[2],0,uVar4,&uStack_20,
                         &uStack_1c);
      if (-1 < (int)uVar4) {
        uVar4 = netlink_unicast(0,iVar5,*(undefined4 *)(param_1 + 0x24),0x40);
        return uVar4 & (int)uVar4 >> 0x1f;
      }
      if (uVar4 == 0xffffffa6) {
        warn_slowpath_null("net/core/rtnetlink.c",0xf88);
      }
      kfree_skb(iVar5);
      return uVar4;
    }
  }
  return 0xffffffea;
}
