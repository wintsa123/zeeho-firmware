// 功能：serport 行规程写唤醒回调：关中断保护下清除端口写阻塞标志并唤醒等待队列。
// 名称：serport_ldisc_write_wakeup
// 地址：0xc05e4164
// 组件：Linux
// 反编译器：Ghidra 12.2

void serport_ldisc_write_wakeup(int param_1)

{
  int iVar1;
  code *pcVar2;

  disableIRQinterrupts();
  if (*(int *)(*(int *)(param_1 + 0x164) + 0x14) << 0x1d < 0) {
    iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0x164) + 0xc) + 0xf8);
    if ((iVar1 != 0) && (pcVar2 = *(code **)(iVar1 + 0xc), pcVar2 != (code *)0x0)) {
      (*pcVar2)();
    }
  }
  return;
}
