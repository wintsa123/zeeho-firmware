// 功能：复位并复用 NAPI 的接收 skb：pfmemalloc 标记的 skb 直接 consume_skb 丢弃，否则拉掉线性数据、调整 headroom、清空 frag_list 与 GSO 字段后挂回 napi->skb 供下次接收。
// 名称：napi_reuse_skb
// 地址：0xc0624f48
// 组件：Linux
// 反编译器：Ghidra 12.2

void napi_reuse_skb(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  if (*(char *)(param_2 + 0x62) < '\0') {
    consume_skb(param_2);
    return;
  }
  iVar2 = *(int *)(param_2 + 0xa8) + (*(int *)(param_2 + 0x54) - *(int *)(param_2 + 0x58));
  *(int *)(param_2 + 0x54) = *(int *)(param_2 + 0x58);
  iVar1 = 0x42 - (iVar2 - *(int *)(param_2 + 0xa4));
  *(undefined2 *)(param_2 + 0x7e) = 0;
  *(int *)(param_2 + 0xa8) = iVar2 + iVar1;
  *(int *)(param_2 + 0x9c) = iVar1 + *(int *)(param_2 + 0x9c);
  uVar3 = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(param_2 + 0x74) = 0;
  *(uint *)(param_2 + 100) = *(uint *)(param_2 + 100) & 0xfffefff8;
  *(undefined4 *)(param_2 + 0x14) = uVar3;
  *(undefined2 *)(*(int *)(param_2 + 0xa0) + 6) = 0;
  *(int *)(param_2 + 0xac) = (*(int *)(param_2 + 0xa0) - *(int *)(param_2 + 0xa4)) + 0x180;
  *(int *)(param_1 + 0x20) = param_2;
  return;
}
