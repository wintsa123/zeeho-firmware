// 功能：解除驱动与所有设备绑定：循环取驱动设备链表中未处理的设备，加锁后对仍绑定该驱动的设备调用 __device_release_driver。
// 名称：driver_detach
// 地址：0xc0585c1c
// 组件：Linux
// 反编译器：Ghidra 12.2

void driver_detach(int param_1)

{
  int iVar1;
  int *piVar2;

  iVar1 = *(int *)(param_1 + 0x3c);
  if ((int *)(iVar1 + 0x24) == *(int **)(iVar1 + 0x24)) {
    return;
  }
  do {
    piVar2 = *(int **)(*(int *)(iVar1 + 0x28) + 0x24);
    get_device(piVar2);
    if (*piVar2 != 0) {
      mutex_lock(*piVar2 + 0x34);
    }
    mutex_lock(piVar2 + 0xd);
    if (piVar2[0x11] == param_1) {
      __device_release_driver(piVar2);
    }
    mutex_unlock(piVar2 + 0xd);
    if (*piVar2 != 0) {
      mutex_unlock(*piVar2 + 0x34);
    }
    put_device(piVar2);
    iVar1 = *(int *)(param_1 + 0x3c);
  } while ((int *)(iVar1 + 0x24) != *(int **)(iVar1 + 0x24));
  return;
}
