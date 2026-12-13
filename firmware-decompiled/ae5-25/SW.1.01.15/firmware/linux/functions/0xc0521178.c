// 功能：功能未能确认；可见关闭 IRQ 中断的操作。
// 名称：__blk_mq_requeue_request
// 地址：0xc0521178
// 组件：Linux
// 反编译器：Ghidra 12.2

void __blk_mq_requeue_request(int param_1)

{
  uint uVar1;

  disableIRQinterrupts();
  uVar1 = *(uint *)(param_1 + 0x30);
  *(uint *)(param_1 + 0x30) = uVar1 & 0xfffffffd;
  if ((((int)(uVar1 << 0x1e) < 0) && (*(int *)(*(int *)(param_1 + 0x18) + 0x278) != 0)) &&
     (*(int *)(param_1 + 0x34) != 0)) {
    *(short *)(param_1 + 0x90) = *(short *)(param_1 + 0x90) + -1;
  }
  return;
}
