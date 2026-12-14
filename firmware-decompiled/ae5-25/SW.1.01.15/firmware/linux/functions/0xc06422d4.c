// 功能：bfifo 字节限长入队：若新包长度加当前 backlog 字节超过 limit，则把 skb 挂到 to_free 释放链、递增丢弃计数并返回 NET_XMIT_DROP(1)；否则追加到队列尾部，更新 qlen 和 backlog 字节并返回 0。
// 名称：bfifo_enqueue
// 地址：0xc06422d4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 bfifo_enqueue(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;

  iVar2 = *(int *)(param_2 + 0x6c);
  if (*(uint *)(param_2 + 0xc) < (uint)(param_1[6] + iVar2)) {
    *param_1 = *param_3;
    *param_3 = param_1;
    *(int *)(param_2 + 0x70) = *(int *)(param_2 + 0x70) + 1;
    return 1;
  }
  puVar1 = *(undefined4 **)(param_2 + 0x50);
  if (puVar1 == (undefined4 *)0x0) {
    *(undefined4 **)(param_2 + 0x4c) = param_1;
    *(undefined4 **)(param_2 + 0x50) = param_1;
  }
  else {
    *param_1 = 0;
    *puVar1 = param_1;
    iVar2 = *(int *)(param_2 + 0x6c);
    *(undefined4 **)(param_2 + 0x50) = param_1;
  }
  *(int *)(param_2 + 0x54) = *(int *)(param_2 + 0x54) + 1;
  *(int *)(param_2 + 0x6c) = param_1[6] + iVar2;
  return 0;
}
