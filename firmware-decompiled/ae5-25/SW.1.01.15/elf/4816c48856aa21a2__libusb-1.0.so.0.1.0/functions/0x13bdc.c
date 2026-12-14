// 功能：实现 libusb_claim_interface：处理相关业务逻辑；调用 FUN_00013230、pthread_mutex_lock、FUN_0001825c、pthread_mutex_unlock，使用字符串 "libusb_claim_interface"，根据条件分支处理，读写参数对象字段。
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
