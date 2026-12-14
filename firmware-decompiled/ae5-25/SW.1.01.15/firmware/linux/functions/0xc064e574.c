// 功能：xt MARK 目标：按配置的 value/mask 修改 skb->mark 为 (mark & ~mask) ^ value，返回 XT_CONTINUE(-1)。
// 名称：mark_tg
// 地址：0xc064e574
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 mark_tg(int param_1,int param_2)

{
  *(uint *)(param_1 + 0x88) =
       *(uint *)(param_1 + 0x88) & ~(*(uint **)(param_2 + 4))[1] ^ **(uint **)(param_2 + 4);
  return 0xffffffff;
}
