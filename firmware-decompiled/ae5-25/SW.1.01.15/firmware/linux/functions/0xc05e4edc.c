// 功能：关闭输入设备：锁保护下检查并清除 handle 的打开标记，调用 __input_release_device 并同步调度。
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
