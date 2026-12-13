// 功能：功能未能确认；输入设备的注销路径（input_unregister_handle），调用 mutex_lock、mutex_unlock、synchronize_sched。
// 名称：input_unregister_handle
// 地址：0xc05e4e40
// 组件：Linux
// 反编译器：Ghidra 12.2

void input_unregister_handle(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  iVar1 = *(int *)(param_1 + 0x1c);
  piVar2 = *(int **)(param_1 + 0x20);
  iVar3 = *(int *)(param_1 + 0xc) + 0x170;
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  *(undefined4 *)(param_1 + 0x20) = 0x200;
  mutex_lock(iVar3);
  iVar1 = *(int *)(param_1 + 0x14);
  piVar2 = *(int **)(param_1 + 0x18);
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  *(undefined4 *)(param_1 + 0x18) = 0x200;
  mutex_unlock(iVar3);
  synchronize_sched();
  return;
}
