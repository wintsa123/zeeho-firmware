// 功能：功能未能确认；可见关闭和开启 IRQ 中断的操作。
// 名称：pm_runtime_work
// 地址：0xc058b1ac
// 组件：Linux
// 反编译器：Ghidra 12.2

void pm_runtime_work(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  disableIRQinterrupts();
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x24) << 0x1b)) {
    enableIRQinterrupts();
    return;
  }
  uVar2 = *(undefined4 *)(param_1 + 0x28);
  iVar1 = param_1 + -0x74;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(byte *)(param_1 + 0x24) = *(byte *)(param_1 + 0x24) & 0xef;
  switch(uVar2) {
  case 1:
    rpm_idle(iVar1,2);
    enableIRQinterrupts();
    return;
  case 2:
    rpm_suspend(iVar1,2);
    break;
  case 3:
    rpm_suspend(iVar1,10);
    enableIRQinterrupts();
    return;
  case 4:
    rpm_resume(iVar1,2);
    enableIRQinterrupts();
    return;
  }
  enableIRQinterrupts();
  return;
}
