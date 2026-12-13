// 功能：设置 curr_task_fair。
// 名称：set_curr_task_fair
// 地址：0xc0437c2c
// 组件：Linux
// 反编译器：Ghidra 12.2

void set_curr_task_fair(int param_1)

{
  int iVar1;

  for (iVar1 = *(int *)(param_1 + 0x454) + 0x30; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x4c)) {
    set_next_entity(*(undefined4 *)(iVar1 + 0x50),iVar1);
  }
  return;
}
