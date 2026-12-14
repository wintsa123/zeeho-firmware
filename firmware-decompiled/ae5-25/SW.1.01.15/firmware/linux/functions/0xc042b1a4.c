// 功能：worker_pool 应急超时处理：关中断检查池是否有待处理工作且运行 worker 不足，按需唤醒 worker 或管理者并重新设定定时器。
// 名称：pool_mayday_timeout
// 地址：0xc042b1a4
// 组件：Linux
// 反编译器：Ghidra 12.2

void pool_mayday_timeout(int param_1)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;

  disableIRQinterrupts();
  if (((param_1 + 0x14 != *(int *)(param_1 + 0x14)) && (*(int *)(param_1 + 0x1a4) == 0)) &&
     (*(int *)(param_1 + 0x20) == 0)) {
    for (piVar1 = *(int **)(param_1 + 0x14); (int *)(param_1 + 0x14) != piVar1;
        piVar1 = (int *)*piVar1) {
      uVar3 = piVar1[-1] & 0xffffff00;
      if ((piVar1[-1] & 4U) == 0) {
        uVar3 = 0;
      }
      iVar5 = uVar3 + 0x68;
      iVar4 = *(int *)(uVar3 + 4);
      if ((*(int *)(iVar4 + 0x44) != 0) && (iVar5 == *(int *)(uVar3 + 0x68))) {
        get_pwq(uVar3);
        piVar2 = *(int **)(iVar4 + 0x40);
        *(int *)(iVar4 + 0x40) = iVar5;
        *(int *)(uVar3 + 0x68) = iVar4 + 0x3c;
        *(int **)(uVar3 + 0x6c) = piVar2;
        *piVar2 = iVar5;
        wake_up_process(*(undefined4 *)(*(int *)(iVar4 + 0x44) + 0x20));
      }
    }
  }
  enableIRQinterrupts();
  mod_timer(param_1 + 0x44,0xffff8ada);
  return;
}
