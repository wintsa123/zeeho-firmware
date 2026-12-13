// 功能：功能未能确认；可见对 blk_queue_write_cache 的调用。
// 名称：sd_set_flush_flag
// 地址：0xc059fe7c
// 组件：Linux
// 反编译器：Ghidra 12.2

void sd_set_flush_flag(int param_1)

{
  byte bVar1;
  uint uVar2;
  bool bVar3;

  bVar1 = *(byte *)(param_1 + 0x17c);
  uVar2 = bVar1 & 4;
  bVar3 = (bVar1 & 4) != 0;
  if (bVar3) {
    uVar2 = (bVar1 & 0x1f) >> 4;
  }
  if (bVar3) {
    uVar2 = 1;
  }
  blk_queue_write_cache(*(undefined4 *)(*(int *)(param_1 + 0x140) + 0x20c),uVar2);
  return;
}
