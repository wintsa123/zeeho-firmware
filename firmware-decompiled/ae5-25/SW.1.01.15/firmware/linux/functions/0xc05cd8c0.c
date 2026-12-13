// 功能：功能未能确认；USB 设备的恢复路径（usb_stor_resume），调用 mutex_lock、mutex_unlock。
// 名称：usb_stor_resume
// 地址：0xc05cd8c0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 usb_stor_resume(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x6c);
  mutex_lock(iVar1);
  if (*(code **)(iVar1 + 0x110) != (code *)0x0) {
    (**(code **)(iVar1 + 0x110))(iVar1,1);
  }
  mutex_unlock(iVar1);
  return 0;
}
