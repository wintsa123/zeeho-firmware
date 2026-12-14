// 功能：强制挂起设备（系统休眠路径）：禁用 runtime PM、调用 runtime_suspend 回调并将状态置为 suspended。
// 名称：pm_runtime_force_suspend
// 地址：0xc058b044
// 组件：Linux
// 反编译器：Ghidra 12.2

int pm_runtime_force_suspend(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;

  __pm_runtime_disable(param_1,1,param_3,param_4,param_4);
  if (*(int *)(param_1 + 0xa0) == 2) {
    iVar2 = 0;
  }
  else {
    pcVar1 = (code *)__rpm_get_callback(param_1,0x50);
    if (pcVar1 == (code *)0x0) {
      iVar2 = -0x26;
      pm_runtime_enable(param_1);
    }
    else {
      iVar2 = (*pcVar1)(param_1);
      if (iVar2 == 0) {
        __pm_runtime_set_status(param_1,2);
        return 0;
      }
      pm_runtime_enable(param_1);
    }
  }
  return iVar2;
}
