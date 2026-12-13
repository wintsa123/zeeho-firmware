// 功能：功能未能确认；可见对 disableIRQinterrupts、__blk_mq_run_hw_queue 的调用。
// 名称：blk_mq_delay_work_fn
// 地址：0xc0521b04
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_mq_delay_work_fn(int param_1)

{
  uint uVar1;
  uint uVar2;
  char in_NG;
  char in_ZR;
  char in_CY;
  char in_OV;
  byte in_Q;

  disableIRQinterrupts();
  uVar2 = *(uint *)(param_1 + -0x80);
  uVar1 = uVar2 & 0xfffffffe;
  *(uint *)(param_1 + -0x80) = uVar1;
  if ((int)(uVar2 << 0x1f) < 0) {
    __blk_mq_run_hw_queue
              (param_1 + -0x88,uVar1,
               (uint)(byte)(in_NG << 4 | in_ZR << 3 | in_CY << 2 | in_OV << 1 | in_Q) << 0x1b);
    return;
  }
  return;
}
