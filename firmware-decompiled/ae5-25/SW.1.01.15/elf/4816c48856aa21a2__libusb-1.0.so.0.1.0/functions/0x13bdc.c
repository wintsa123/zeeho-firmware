// 功能：功能未能确认；可见对 pthread_mutex_lock、pthread_mutex_unlock 的调用。
// 名称：libusb_claim_interface
// 地址：0x13bdc
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

int libusb_claim_interface(pthread_mutex_t *param_1,uint param_2)

{
  uint uVar1;
  int iVar2;

  FUN_00013230(0,4,"libusb_claim_interface","interface %d",param_2);
  if ((int)param_2 < 0x20) {
    if (*(int *)(*(int *)((int)param_1 + 0x24) + 0x50) == 0) {
      iVar2 = -4;
    }
    else {
      pthread_mutex_lock(param_1);
      uVar1 = 1 << (param_2 & 0xff);
      if ((uVar1 & param_1[1].__data.__lock) == 0) {
        iVar2 = FUN_0001825c(param_1,param_2);
        if (iVar2 == 0) {
          param_1[1].__data.__lock = uVar1 | param_1[1].__data.__lock;
        }
      }
      else {
        iVar2 = 0;
      }
      pthread_mutex_unlock(param_1);
    }
  }
  else {
    iVar2 = -2;
  }
  return iVar2;
}
