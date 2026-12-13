// 功能：功能未能确认；可见对 libusb_unref_device 的调用。
// 名称：FUN_0001a978
// 地址：0x1a978
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_0001a978(int param_1,uint param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;

  param_2 = param_2 | param_1 << 8;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_00030224);
  if (DAT_00030288 != &DAT_00030284) {
    puVar3 = DAT_00030288 + -0x52;
    do {
      while (iVar2 = FUN_00012d88(puVar3,param_2), iVar2 != 0) {
        FUN_00012fd8();
        libusb_unref_device(iVar2);
        puVar1 = puVar3 + 0x53;
        puVar3 = (undefined4 *)*puVar1 + -0x52;
        if ((undefined4 *)*puVar1 == &DAT_00030284) goto LAB_00012720;
      }
      FUN_00013230(0,4,"linux_device_disconnected","device not found for session %x",param_2);
      puVar1 = puVar3 + 0x53;
      puVar3 = (undefined4 *)*puVar1 + -0x52;
    } while ((undefined4 *)*puVar1 != &DAT_00030284);
  }
LAB_00012720:
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00030224);
  return;
}
