// 功能：填充 RTM_NEWNEIGH 的 FDB 通知：写入 ndmsg（family/ifindex/state/flags/type）、NDA_LLADDR、NDA_VLAN、NDA_MASTER、NDA_VNI、NDA_IFINDEX 等属性。
// 名称：nlmsg_populate_fdb_fill.constprop.0
// 地址：0xc063515c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
nlmsg_populate_fdb_fill_constprop_0
          (int param_1,int param_2,undefined4 param_3,short param_4,undefined4 param_5,
          undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined2 param_9)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  short asStack_22 [3];

  if ((*(int *)(param_1 + 0x58) == 0) &&
     (0x1b < *(int *)(param_1 + 0xa0) - *(int *)(param_1 + 0x9c))) {
    asStack_22[0] = param_4;
    piVar1 = (int *)__nlmsg_put(param_1,param_5,param_6,param_7,0xc,param_8);
    if (piVar1 != (int *)0x0) {
      piVar1[4] = 7;
      *(undefined2 *)((int)piVar1 + 0x1a) = 2;
      iVar3 = *(int *)(param_2 + 0xc0);
      *(undefined2 *)(piVar1 + 6) = param_9;
      piVar1[5] = iVar3;
      iVar3 = nla_put(param_1,2,6,param_3);
      if ((iVar3 == 0) &&
         ((asStack_22[0] == 0 || (iVar3 = nla_put(param_1,5,2,asStack_22), iVar3 == 0)))) {
        *piVar1 = *(int *)(param_1 + 0x9c) - (int)piVar1;
        return 0;
      }
      piVar2 = *(int **)(param_1 + 0xa8);
      if (piVar1 < piVar2) {
        warn_slowpath_null("include/net/netlink.h",0x216);
        piVar2 = *(int **)(param_1 + 0xa8);
      }
      skb_trim(param_1,(int)piVar1 - (int)piVar2);
    }
  }
  return 0xffffffa6;
}
