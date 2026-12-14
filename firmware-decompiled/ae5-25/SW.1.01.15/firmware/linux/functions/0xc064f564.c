// 功能：xt policy match 的 checkentry：校验配置中至少选择了一种匹配条件（mode/tunnel/strict 等），检查 tunnel 模式下与 mode 互斥及最外层标记合法性，非法 printk 并返回 -EINVAL。
// 名称：policy_mt_check
// 地址：0xc064f564
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 policy_mt_check(int param_1)

{
  ushort uVar1;

  uVar1 = *(ushort *)(*(int *)(param_1 + 0x10) + 0x130);
  if ((uVar1 & 3) == 0) {
    printk(&DAT_c078638c);
    return 0xffffffea;
  }
  if (((*(uint *)(param_1 + 0x14) & 3) != 0) && ((int)((uint)uVar1 << 0x1e) < 0)) {
    printk(&DAT_c07863c8);
    return 0xffffffea;
  }
  if (((*(uint *)(param_1 + 0x14) & 0x18) != 0) && ((int)((uint)uVar1 << 0x1f) < 0)) {
    printk(&DAT_c0786408);
    return 0xffffffea;
  }
  if (*(ushort *)(*(int *)(param_1 + 0x10) + 0x132) < 5) {
    return 0;
  }
  printk(&DAT_c0786448);
  return 0xffffffea;
}
