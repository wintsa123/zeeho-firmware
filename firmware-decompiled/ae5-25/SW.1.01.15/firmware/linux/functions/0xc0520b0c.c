// 功能：功能未能确认；块设备的标记路径（blk_mq_hctx_mark_pending），调用 _set_bit。
// 名称：blk_mq_hctx_mark_pending
// 地址：0xc0520b0c
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_mq_hctx_mark_pending(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  char in_CY;

  uVar1 = *(uint *)(param_2 + 0xc) & ~(-1 << (*(uint *)(param_1 + 0x3c) & 0xff));
  uVar2 = uVar1 + 0x1f & (int)uVar1 >> 0x20;
  if (in_CY == '\0') {
    uVar2 = uVar1;
  }
  if ((int)((*(uint *)(*(int *)(param_1 + 0x44) +
                       (*(uint *)(param_2 + 0xc) >> (*(uint *)(param_1 + 0x3c) & 0xff)) * 8 +
                      ((int)uVar2 >> 5) * 4) >> (uVar1 & 0x1f)) << 0x1f) < 0) {
    return;
  }
  _set_bit();
  return;
}
