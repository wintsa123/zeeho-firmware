// 功能：处理 RTM_DELADDR：解析接口索引、本地地址、标签等 netlink 属性，按索引查找设备与 in_dev，遍历 ifa_list 匹配地址/标签/前缀，必要时离开组播组，调用 __inet_del_ifa 删除并返回 0 或 -EADDRNOTAVAIL。
// 名称：inet_rtm_deladdr
// 地址：0xc0678430
// 组件：Linux
// 反编译器：Ghidra 12.2

int inet_rtm_deladdr(int param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_3c [4];
  int iStack_38;
  int iStack_34;
  int iStack_30;

  iVar1 = rtnl_is_locked();
  if (iVar1 == 0) {
    printk(&DAT_c0783e04,"net/ipv4/devinet.c",0x250);
    dump_stack();
  }
  if (*param_2 < 0x18) {
    iVar1 = -0x16;
  }
  else {
    iVar1 = nla_parse(auStack_3c,8,param_2 + 6,*param_2 - 0x18,&DAT_c06f9dd8);
    if (-1 < iVar1) {
      iVar1 = dev_get_by_index_rcu(&DAT_c082e2c8,param_2[5]);
      if (iVar1 == 0) {
        iVar1 = -0x13;
      }
      else {
        iVar1 = *(int *)(iVar1 + 0x1bc);
        if (iVar1 == 0) {
          iVar1 = -0x13;
        }
        else {
          iVar5 = iVar1 + 0xc;
          for (iVar4 = *(int *)(iVar1 + 0xc); iVar4 != 0; iVar4 = *(int *)(iVar4 + 8)) {
            if (((iStack_34 == 0) || (*(int *)(iVar4 + 0x18) == *(int *)(iStack_34 + 4))) &&
               ((iStack_30 == 0 || (iVar2 = nla_strcmp(iStack_30,iVar4 + 0x30), iVar2 == 0)))) {
              if (iStack_38 == 0) {
                uVar3 = *(uint *)(iVar4 + 0x1c);
LAB_c06784b8:
                if ((uVar3 & 0xf0) == 0xe0) {
                  ip_mc_config(0,0,iVar4);
                }
                __inet_del_ifa(iVar1,iVar5,1,param_2,*(undefined4 *)(param_1 + 0x24));
                return 0;
              }
              if ((*(char *)((int)param_2 + 0x11) == *(char *)(iVar4 + 0x29)) &&
                 (uVar3 = *(uint *)(iVar4 + 0x1c),
                 ((*(uint *)(iStack_38 + 4) ^ uVar3) & *(uint *)(iVar4 + 0x20)) == 0))
              goto LAB_c06784b8;
            }
            iVar5 = iVar4 + 8;
          }
          iVar1 = -99;
        }
      }
    }
  }
  return iVar1;
}
