// 功能：功能未能确认；可见关闭和开启 IRQ 中断的操作。
// 名称：blk_queue_write_cache
// 地址：0xc051db30
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_queue_write_cache(int param_1,int param_2,int param_3)

{
  uint uVar1;

  disableIRQinterrupts();
  if (param_2 == 0) {
    uVar1 = *(uint *)(param_1 + 0x204) & 0xff7fffff;
  }
  else {
    uVar1 = *(uint *)(param_1 + 0x204) | 0x800000;
  }
  if (param_3 == 0) {
    *(uint *)(param_1 + 0x204) = uVar1 & 0xfeffffff;
    enableIRQinterrupts();
    return;
  }
  *(uint *)(param_1 + 0x204) = uVar1 | 0x1000000;
  enableIRQinterrupts();
  return;
}
