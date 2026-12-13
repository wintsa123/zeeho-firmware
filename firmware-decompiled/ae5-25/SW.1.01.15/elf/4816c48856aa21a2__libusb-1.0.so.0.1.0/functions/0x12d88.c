// 功能：功能未能确认；可见对 libusb_ref_device 的调用。
// 名称：FUN_00012d88
// 地址：0x12d88
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00012d88(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  pthread_mutex_t *__mutex;

  __mutex = (pthread_mutex_t *)(param_1 + 0x18);
  pthread_mutex_lock(__mutex);
  iVar2 = *(int *)(param_1 + 0x14);
  while( true ) {
    if (param_1 + 0x10 == iVar2) {
      pthread_mutex_unlock(__mutex);
      return 0;
    }
    if (*(int *)(iVar2 + 8) == param_2) break;
    iVar2 = *(int *)(iVar2 + 4);
  }
  uVar1 = libusb_ref_device();
  pthread_mutex_unlock(__mutex);
  return uVar1;
}
