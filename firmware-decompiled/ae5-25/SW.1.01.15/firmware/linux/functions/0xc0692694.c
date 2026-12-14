// 功能：导出策略列表：推进 xfrm_policy_walk 并逐项填充 netlink 消息。
// 名称：xfrm_dump_policy
// 地址：0xc0692694
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 xfrm_dump_policy(int param_1,undefined4 *param_2)

{
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  undefined2 uStack_14;

  uStack_20 = *param_2;
  uStack_18 = *(undefined4 *)(param_2[1] + 8);
  uStack_14 = 2;
  iStack_1c = param_1;
  xfrm_policy_walk(&DAT_c082e2c8,param_2 + 10,0xc069316d,&uStack_20);
  return *(undefined4 *)(param_1 + 0x54);
}
