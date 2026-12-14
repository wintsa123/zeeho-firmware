// 功能：获取网络设备的 iflink 索引：若 netdev_ops 定义了 ndo_get_iflink 则调用它，否则返回 dev->ifindex。
// 名称：dev_get_iflink
// 地址：0xc0623910
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 dev_get_iflink(int param_1)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;

  if ((*(int *)(param_1 + 0x130) == 0) ||
     (UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0x130) + 0xe8),
     UNRECOVERED_JUMPTABLE == (code *)0x0)) {
    return *(undefined4 *)(param_1 + 0xc0);
  }
                    /* WARNING: Could not recover jumptable at 0xc062391e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*UNRECOVERED_JUMPTABLE)();
  return uVar1;
}
