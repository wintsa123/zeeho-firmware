// 功能：通知 rule_change。
// 名称：notify_rule_change
// 地址：0xc063c3c8
// 组件：Linux
// 反编译器：Ghidra 12.2

void notify_rule_change(undefined4 param_1,undefined4 param_2,int param_3,int param_4,
                       undefined4 param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  uVar4 = *(undefined4 *)(param_3 + 0x54);
  uVar1 = 0x80;
  if (*(code **)(param_3 + 0x38) != (code *)0x0) {
    iVar2 = (**(code **)(param_3 + 0x38))(param_2);
    uVar1 = iVar2 + 0x83U & 0xfffffffc;
  }
  iVar2 = __alloc_skb(uVar1,0x24000c0,0,0xffffffff);
  if (iVar2 == 0) {
    iVar3 = -0x69;
  }
  else {
    iVar3 = fib_nl_fill_rule(iVar2,param_2,param_5,*(undefined4 *)(param_4 + 8),param_1,0,param_3);
    if (-1 < iVar3) {
      rtnl_notify(iVar2,uVar4,param_5,*(undefined4 *)(param_3 + 0x40),param_4,0x24000c0);
      return;
    }
    if (iVar3 == -0x5a) {
      warn_slowpath_null("net/core/fib_rules.c",0x30c);
    }
    kfree_skb(iVar2);
  }
  rtnl_set_sk_err(uVar4,*(undefined4 *)(param_3 + 0x40),iVar3);
  return;
}
