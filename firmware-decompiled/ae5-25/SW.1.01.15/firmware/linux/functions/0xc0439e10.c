// 功能：功能未能确认；可见函数指针操作。
// 名称：pick_next_task_stop
// 地址：0xc0439e10
// 组件：Linux
// 反编译器：Ghidra 12.2

int pick_next_task_stop(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x45c);
  if (iVar2 != 0) {
    if (*(int *)(iVar2 + 0x14) == 1) {
      (**(code **)(*(int *)(param_2 + 0x28) + 0x1c))();
      uVar1 = *(undefined4 *)(param_1 + 0x47c);
      *(undefined4 *)(iVar2 + 0x50) = *(undefined4 *)(param_1 + 0x478);
      *(undefined4 *)(iVar2 + 0x54) = uVar1;
    }
    else {
      iVar2 = 0;
    }
  }
  return iVar2;
}
