// 功能：填充 NETCONF 设备配置通知：按请求的属性序号输出 DEVINDEX 及转发、组播转发、反向路径过滤、代理 ARP、忽略链路断开路由等属性，属性序号为 -1 时输出全部，空间不足回滚并返回 -EMSGSIZE。
// 名称：inet_netconf_fill_devconf.constprop.0
// 地址：0xc0678750
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
inet_netconf_fill_devconf_constprop_0
          (int param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5,
          undefined4 param_6,int param_7)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 auStack_2c [2];

  if (*(int *)(param_1 + 0x58) != 0) {
    return 0xffffffa6;
  }
  if (*(int *)(param_1 + 0xa0) - *(int *)(param_1 + 0x9c) < 0x14) {
    return 0xffffffa6;
  }
  bVar1 = true;
  piVar2 = (int *)__nlmsg_put(param_1,param_4,param_5,0x50,1,param_6);
  if (piVar2 == (int *)0x0) {
    return 0xffffffa6;
  }
  auStack_2c[0] = param_2;
  if (param_7 == -1) {
    *(undefined1 *)(piVar2 + 4) = 2;
    iVar3 = nla_put(param_1,1,4,auStack_2c);
    if (iVar3 < 0) goto LAB_c067884e;
    auStack_2c[0] = *(undefined4 *)(param_3 + 4);
    iVar3 = nla_put(param_1,2,4,auStack_2c);
    if (iVar3 < 0) goto LAB_c067884e;
    auStack_2c[0] = *(undefined4 *)(param_3 + 0x20);
    iVar3 = nla_put(param_1,3,4,auStack_2c);
    if (iVar3 < 0) goto LAB_c067884e;
    auStack_2c[0] = *(undefined4 *)(param_3 + 8);
    iVar3 = nla_put(param_1,4,4,auStack_2c);
    if (iVar3 < 0) goto LAB_c067884e;
LAB_c0678838:
    auStack_2c[0] = *(undefined4 *)(param_3 + 0xc);
    iVar3 = nla_put(param_1,5,4,auStack_2c);
    if (iVar3 < 0) goto LAB_c067884e;
  }
  else {
    *(undefined1 *)(piVar2 + 4) = 2;
    iVar3 = nla_put(param_1,1,4,auStack_2c);
    if (iVar3 < 0) goto LAB_c067884e;
    if (param_7 == 2) {
      auStack_2c[0] = *(undefined4 *)(param_3 + 4);
LAB_c0678888:
      iVar3 = nla_put(param_1,param_7,4,auStack_2c);
      if (iVar3 < 0) goto LAB_c067884e;
    }
    else {
      if (param_7 == 3) {
        auStack_2c[0] = *(undefined4 *)(param_3 + 0x20);
        goto LAB_c0678888;
      }
      if (param_7 == 4) {
        auStack_2c[0] = *(undefined4 *)(param_3 + 8);
        goto LAB_c0678888;
      }
      if (param_7 == 5) {
        bVar1 = false;
        goto LAB_c0678838;
      }
    }
    bVar1 = false;
  }
  if (param_7 == 6) {
    bVar1 = true;
  }
  if (bVar1) {
    auStack_2c[0] = *(undefined4 *)(param_3 + 0x74);
    iVar3 = nla_put(param_1,6,4,auStack_2c);
    if (iVar3 < 0) {
LAB_c067884e:
      piVar4 = *(int **)(param_1 + 0xa8);
      if (piVar2 < piVar4) {
        warn_slowpath_null("include/net/netlink.h",0x216);
        piVar4 = *(int **)(param_1 + 0xa8);
      }
      skb_trim(param_1,(int)piVar2 - (int)piVar4);
      return 0xffffffa6;
    }
  }
  *piVar2 = *(int *)(param_1 + 0x9c) - (int)piVar2;
  return 0;
}
