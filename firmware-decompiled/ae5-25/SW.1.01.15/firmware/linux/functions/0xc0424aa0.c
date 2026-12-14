// 功能：重新计算任务的 TIF_SIGPENDING 标志：合并私有挂起信号与共享挂起信号（扣除阻塞掩码），有未阻塞信号则置位。
// 名称：recalc_sigpending_tsk
// 地址：0xc0424aa0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined8 recalc_sigpending_tsk(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  char in_OV;
  byte in_Q;

  bVar4 = false;
  if ((*(uint *)(param_1 + 0x1a8) & 0x1a0000) == 0) {
    uVar2 = *(uint *)(param_1 + 0x364) & ~*(uint *)(param_1 + 0x344) |
            *(uint *)(param_1 + 0x360) & ~*(uint *)(param_1 + 0x340);
    bVar4 = (int)uVar2 < 0;
    if (uVar2 == 0) {
      uVar2 = *(uint *)(*(int *)(param_1 + 0x338) + 0x28);
      uVar3 = ~*(uint *)(param_1 + 0x340) & uVar2 |
              ~*(uint *)(param_1 + 0x344) & *(uint *)(*(int *)(param_1 + 0x338) + 0x2c);
      bVar4 = (int)uVar3 < 0;
      if (uVar3 == 0) {
        uVar1 = 0;
        goto LAB_c0424af6;
      }
    }
  }
  uVar2 = (uint)(byte)(bVar4 << 4 | in_OV << 1 | in_Q) << 0x1b;
  disableIRQinterrupts();
  **(uint **)(param_1 + 4) = **(uint **)(param_1 + 4) | 1;
  uVar1 = 1;
LAB_c0424af6:
  return CONCAT44(uVar2,uVar1);
}
