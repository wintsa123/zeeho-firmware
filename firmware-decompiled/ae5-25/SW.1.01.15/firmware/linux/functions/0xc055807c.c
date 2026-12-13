// 功能：功能未能确认；终端的调度路径（tty_schedule_flip），调用 queue_work_on。
// 名称：tty_schedule_flip
// 地址：0xc055807c
// 组件：Linux
// 反编译器：Ghidra 12.2

void tty_schedule_flip(int param_1)

{
  undefined4 uVar1;

  uVar1 = DAT_c0800848;
  *(undefined4 *)(*(int *)(param_1 + 0x48) + 0xc) = *(undefined4 *)(*(int *)(param_1 + 0x48) + 4);
  queue_work_on(1,uVar1,param_1 + 4);
  return;
}
