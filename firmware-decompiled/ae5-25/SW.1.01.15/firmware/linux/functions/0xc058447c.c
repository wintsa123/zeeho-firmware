// 功能：功能未能确认；可见对 mutex_lock、kobject_uevent 的调用。
// 名称：device_online
// 地址：0xc058447c
// 组件：Linux
// 反编译器：Ghidra 12.2

int device_online(int param_1)

{
  int iVar1;
  int iVar2;

  mutex_lock(param_1 + 0x34);
  iVar1 = *(int *)(param_1 + 0x40);
  iVar2 = 0;
  if (((iVar1 != 0) && (iVar2 = 0, *(int *)(iVar1 + 0x34) != 0)) &&
     (iVar2 = 0, *(code **)(iVar1 + 0x30) != (code *)0x0)) {
    if ((int)((uint)*(byte *)(param_1 + 0x134) << 0x1e) < 0) {
      iVar2 = (**(code **)(iVar1 + 0x30))(param_1);
      if (iVar2 == 0) {
        kobject_uevent(param_1 + 8,4);
        *(byte *)(param_1 + 0x134) = *(byte *)(param_1 + 0x134) & 0xfd;
      }
    }
    else {
      iVar2 = 1;
    }
  }
  mutex_unlock(param_1 + 0x34);
  return iVar2;
}
