// 功能：根据 IPv4 flowi4 计算 skb 流哈希：把 flowi4 的源/目的地址、协议、端口写入 flow_keys，调用 flow_hash_from_keys 并将结果写入 skb->hash 与 l4_hash 标志。
// 名称：__skb_get_hash_flowi4
// 地址：0xc06234d0
// 组件：Linux
// 反编译器：Ghidra 12.2

void __skb_get_hash_flowi4(int param_1,int param_2)

{
  undefined4 uVar1;
  byte bVar2;
  undefined1 auStack_58 [2];
  undefined2 uStack_56;
  undefined1 uStack_4e;
  int iStack_4c;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;

  __memzero(auStack_58,0x40);
  uStack_3c = *(undefined4 *)(param_2 + 0x20);
  uStack_38 = *(undefined4 *)(param_2 + 0x24);
  uStack_44 = *(undefined4 *)(param_2 + 0x28);
  uStack_4e = *(undefined1 *)(param_2 + 0xe);
  uStack_40 = CONCAT22(*(undefined2 *)(param_2 + 0x28),*(undefined2 *)(param_2 + 0x2a));
  uStack_56 = 2;
  uVar1 = flow_hash_from_keys(auStack_58);
  *(undefined4 *)(param_1 + 0x78) = uVar1;
  if (iStack_4c == 0 && uStack_40 == 0) {
    bVar2 = 0x10;
  }
  else {
    bVar2 = 0x18;
  }
  *(byte *)(param_1 + 0x65) = bVar2 | *(byte *)(param_1 + 0x65) & 0xe7;
  return;
}
