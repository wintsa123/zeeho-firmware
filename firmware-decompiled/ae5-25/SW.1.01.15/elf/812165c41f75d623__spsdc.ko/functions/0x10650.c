// 功能：功能未能确认；可见对 mutex_lock、mutex_unlock 的调用。
// 名称：spsdc_drv_suspend
// 地址：0x10650
// 组件：spsdc.ko
// 反编译器：Ghidra 12.2

undefined4 spsdc_drv_suspend(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x5c) + 8;
  mutex_lock(iVar1);
  mutex_unlock(iVar1);
  return 0;
}
