// 功能：清除任务 jobctl 挂起位：若目标位包含 GROUP_STOP 则连带清理相关位，更新 jobctl，并在无挂起位时清 TRAPPING 并唤醒等待者。
// 名称：task_clear_jobctl_pending
// 地址：0xc0425280
// 组件：Linux
// 反编译器：Ghidra 12.2

void task_clear_jobctl_pending(int param_1,uint param_2)

{
  code *pcVar1;
  uint uVar2;

  if ((param_2 & 0xffe5ffff) != 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04252a6);
    (*pcVar1)();
  }
  if ((int)(param_2 << 0xe) < 0) {
    param_2 = param_2 | 0x50000;
  }
  uVar2 = *(uint *)(param_1 + 0x1a8) & ~param_2;
  *(uint *)(param_1 + 0x1a8) = uVar2;
  if (((uVar2 & 0x1a0000) == 0) && ((int)(uVar2 << 10) < 0)) {
    *(uint *)(param_1 + 0x1a8) = uVar2 & 0xffdfffff;
    wake_up_bit(param_1 + 0x1a8,0x15);
    return;
  }
  return;
}
