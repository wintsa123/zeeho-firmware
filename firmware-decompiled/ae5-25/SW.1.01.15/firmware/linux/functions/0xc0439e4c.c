// 功能：设置 curr_task_stop。
// 名称：set_curr_task_stop
// 地址：0xc0439e4c
// 组件：Linux
// 反编译器：Ghidra 12.2

void set_curr_task_stop(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x45c);
  uVar1 = *(undefined4 *)(param_1 + 0x47c);
  *(undefined4 *)(iVar2 + 0x50) = *(undefined4 *)(param_1 + 0x478);
  *(undefined4 *)(iVar2 + 0x54) = uVar1;
  return;
}
