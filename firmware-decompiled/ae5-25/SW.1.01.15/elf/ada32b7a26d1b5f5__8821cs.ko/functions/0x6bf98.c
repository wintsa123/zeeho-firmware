// 功能：功能未能确认；可见对 mutex_lock_interruptible、_netdev_open 的调用。
// 名称：pm_netdev_open
// 地址：0x6bf98
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 pm_netdev_open(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;

  if (param_2 == 1) {
    iVar2 = *(int *)(param_1 + 0x480);
    mutex_lock_interruptible(*(int *)(iVar2 + 0x14) + 0xa0);
    uVar1 = _netdev_open(param_1);
    mutex_unlock(*(int *)(iVar2 + 0x14) + 0xa0);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
