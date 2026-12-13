// 功能：功能未能确认；输入设备的关闭路径（input_close_device），调用 mutex_lock、__input_release_device、synchronize_sched。
// 名称：input_close_device
// 地址：0xc05e4edc
// 组件：Linux
// 反编译器：Ghidra 12.2

void input_close_device(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar2 = *(int *)(param_1 + 0xc);
  iVar3 = iVar2 + 0x170;
  mutex_lock(iVar3);
  __input_release_device(param_1);
  iVar1 = *(int *)(iVar2 + 0x17c) + -1;
  *(int *)(iVar2 + 0x17c) = iVar1;
  if ((iVar1 == 0) && (*(code **)(iVar2 + 0x160) != (code *)0x0)) {
    (**(code **)(iVar2 + 0x160))(iVar2);
  }
  iVar1 = *(int *)(param_1 + 4) + -1;
  *(int *)(param_1 + 4) = iVar1;
  if (iVar1 == 0) {
    synchronize_sched();
    mutex_unlock(iVar3);
    return;
  }
  mutex_unlock(iVar3);
  return;
}
