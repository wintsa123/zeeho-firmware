// 功能：计算 skb 线性头部 len 字节的校验和：调用 skb_checksum 得到 16 位反码和，若与 skb->csum 不符则 netdev_rx_csum_fault 记录错误，并返回校验和。
// 名称：__skb_checksum_complete_head
// 地址：0xc0620764
// 组件：Linux
// 反编译器：Ghidra 12.2

uint __skb_checksum_complete_head
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;

  uVar1 = skb_checksum(param_1,0,param_2,*(undefined4 *)(param_1 + 0x6c),param_4);
  uVar1 = ~(uVar1 + (uVar1 >> 0x10 | uVar1 << 0x10));
  uVar2 = uVar1 >> 0x10;
  if (((uVar1 >> 0x10 == 0) && ((*(byte *)(param_1 + 0x65) & 3) == 2)) &&
     (-1 < (int)((uint)*(byte *)(param_1 + 0x66) << 0x1c))) {
    netdev_rx_csum_fault(*(undefined4 *)(param_1 + 0x14));
  }
  if (*(int *)(param_1 + 0xb0) == 1) {
    *(byte *)(param_1 + 0x66) = *(byte *)(param_1 + 0x66) & 0xfb | (uVar2 == 0) << 2;
  }
  return uVar2;
}
