// 功能：获取 skb 的负载偏移：清零 flow_keys 后调用 __skb_flow_dissect 与 __skb_get_poff 计算并返回 payload offset。
// 名称：skb_get_poff
// 地址：0xc06237fc
// 组件：Linux
// 反编译器：Ghidra 12.2

void skb_get_poff(int param_1)

{
  int iVar1;
  undefined1 auStack_50 [68];

  __memzero(auStack_50,0x40);
  iVar1 = __skb_flow_dissect(param_1,&DAT_c0800e30,auStack_50,0,0,0,0,0);
  if (iVar1 != 0) {
    __skb_get_poff(param_1,*(undefined4 *)(param_1 + 0xa8),auStack_50,
                   *(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x58));
  }
  return;
}
