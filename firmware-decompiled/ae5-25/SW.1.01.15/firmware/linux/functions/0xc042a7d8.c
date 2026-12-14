// 功能：按 max_active 与冻结状态调整 pwq 并发上限：关中断读取 workqueue 标志，必要时提升延迟工作或唤醒空闲 worker 执行队列。
// 名称：pwq_adjust_max_active
// 地址：0xc042a7d8
// 组件：Linux
// 反编译器：Ghidra 12.2

void pwq_adjust_max_active(int *param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;

  iVar2 = param_1[1];
  uVar3 = *(uint *)(iVar2 + 0x80) & 4;
  if ((uVar3 != 0) || (param_1[0x15] != *(int *)(iVar2 + 0x4c))) {
    disableIRQinterrupts();
    if ((uVar3 == 0) || (DAT_c083839c == '\0')) {
      iVar2 = *(int *)(iVar2 + 0x4c);
      param_1[0x15] = iVar2;
      if (param_1 + 0x16 != (int *)param_1[0x16]) {
        while ((param_1[0x14] < iVar2 &&
               (pwq_activate_delayed_work(param_1[0x16] + -4),
               param_1 + 0x16 != (int *)param_1[0x16]))) {
          iVar2 = param_1[0x15];
        }
      }
      piVar1 = (int *)(*param_1 + 0x24);
      if ((piVar1 != (int *)*piVar1) && (iVar2 = *(int *)(*param_1 + 0x24), iVar2 != 0)) {
        wake_up_process(*(undefined4 *)(iVar2 + 0x20));
      }
    }
    else {
      param_1[0x15] = 0;
    }
    enableIRQinterrupts();
  }
  return;
}
