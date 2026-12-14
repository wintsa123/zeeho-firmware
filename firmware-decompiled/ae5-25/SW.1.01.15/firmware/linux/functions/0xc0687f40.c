// 功能：精确dump单个icsk：inet_diag_find_one_icsk查socket，sk_diag_fill构造消息并netlink_unicast回复。
// 名称：inet_diag_dump_one_icsk
// 地址：0xc0687f40
// 组件：Linux
// 反编译器：Ghidra 12.2

uint inet_diag_dump_one_icsk(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;

  uVar1 = inet_diag_find_one_icsk(&DAT_c082e2c8,param_1,param_4);
  uVar4 = uVar1;
  if (uVar1 < 0xfffff001) {
    iVar2 = __alloc_skb(0x1cc,0x24000c0,0,0xffffffff);
    if (iVar2 == 0) {
      uVar4 = 0xfffffff4;
    }
    else {
      uVar6 = *(undefined4 *)(param_2 + 0x24);
      uVar7 = *(undefined4 *)(param_3 + 8);
      uVar5 = *(undefined4 *)
               (*(int *)(*(int *)(*(int *)(*(int *)(param_2 + 0x30) + 0x184) + 0x10) + 0x4c) + 0x68)
      ;
      uVar3 = netlink_net_capable(param_2,0xc);
      uVar4 = sk_diag_fill(uVar1,iVar2,param_4,uVar5,uVar6,uVar7,0,param_3,uVar3);
      if ((int)uVar4 < 0) {
        if (uVar4 == 0xffffffa6) {
          warn_slowpath_null("net/ipv4/inet_diag.c",0x1c5);
        }
        kfree_skb(iVar2);
      }
      else {
        uVar4 = netlink_unicast(0,iVar2,*(undefined4 *)(param_2 + 0x24),0x40);
        uVar4 = uVar4 & (int)uVar4 >> 0x1f;
      }
    }
    if (uVar1 != 0) {
      sock_gen_put(uVar1);
    }
  }
  return uVar4;
}
