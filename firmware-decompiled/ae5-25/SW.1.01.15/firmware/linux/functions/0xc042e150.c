// 功能：功能未能确认。
// 名称：task_active_pid_ns
// 地址：0xc042e150
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 task_active_pid_ns(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = *(int *)(param_1 + 0x224);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(iVar1 + *(int *)(iVar1 + 4) * 0x10 + 0x20);
  }
  return uVar2;
}
