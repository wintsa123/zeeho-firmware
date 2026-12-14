// 功能：信号帧建立完成后的收尾：根据单步执行或信号处理结果恢复阻塞信号集，必要时触发 ptrace_notify，异常时用 force_sigsegv 终止任务。
// 名称：signal_setup_done
// 地址：0xc0426d2c
// 组件：Linux
// 反编译器：Ghidra 12.2

void signal_setup_done(int param_1,int param_2,int param_3)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint auStack_18 [2];

  if (param_1 == 0) {
    puVar1 = (uint *)((uint)auStack_18 & 0xffffe000);
    disableIRQinterrupts();
    *puVar1 = *puVar1 & 0xffefffff;
    auStack_18[1] = *(uint *)(puVar1[3] + 0x344) | *(uint *)(param_2 + 0x10);
    auStack_18[0] = *(uint *)(puVar1[3] + 0x340) | *(uint *)(param_2 + 0xc);
    if (-1 < *(int *)(param_2 + 4) << 1) {
      uVar2 = *(int *)(param_2 + 0x94) - 1;
      uVar3 = uVar2 >> 5;
      auStack_18[uVar3] = 1 << (uVar2 & 0x1f) | auStack_18[uVar3];
    }
    auStack_18[0] = auStack_18[0] & 0xfffbfeff;
    __set_current_blocked(auStack_18);
    if (param_3 != 0) {
      ptrace_notify(5);
      return;
    }
  }
  else {
    force_sigsegv(*(undefined4 *)(param_2 + 0x94),
                  *(undefined4 *)(((uint)auStack_18 & 0xffffe000) + 0xc));
  }
  return;
}
