// 功能：为 skb 设置部分校验和状态：写入 csum_start/csum_offset 并标记 CHECKSUM_PARTIAL，同时校验偏移是否落在头部线性区。
// 名称：skb_partial_csum_set
// 地址：0xc061d404
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 skb_partial_csum_set(int param_1,uint param_2,int param_3,undefined4 param_4)

{
  short sVar1;
  int iVar2;
  uint uVar3;

  uVar3 = *(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x58);
  if ((param_2 <= uVar3) && (param_2 + param_3 <= uVar3 - 2)) {
    *(short *)(param_1 + 0x6e) = (short)param_3;
    sVar1 = (short)param_2 +
            ((short)*(undefined4 *)(param_1 + 0xa8) - (short)*(undefined4 *)(param_1 + 0xa4));
    *(short *)(param_1 + 0x6c) = sVar1;
    *(short *)(param_1 + 0x96) = sVar1;
    *(byte *)(param_1 + 0x65) = *(byte *)(param_1 + 0x65) | 3;
    return 1;
  }
  iVar2 = net_ratelimit();
  if (iVar2 == 0) {
    return 0;
  }
  printk(&DAT_c0783c34,param_2,param_3,*(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x58),param_4);
  return 0;
}
