// 功能：实现 libusb_open：初始化、分配或创建对象并建立所需关联；调用 FUN_00013230、malloc、pthread_mutex_init、libusb_ref_device、memset，使用字符串 "libusb_open"，根据条件分支处理，读写参数对象字段。
// 名称：libusb_open
// 地址：0x136e0
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

int libusb_open(int param_1,undefined4 *param_2)

{
  pthread_mutex_t *__mutex;
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0x1c);
  FUN_00013230(0,4,"libusb_open","open %d.%d",*(undefined1 *)(param_1 + 0x20),
               *(undefined1 *)(param_1 + 0x28));
  if (*(int *)(param_1 + 0x50) == 0) {
    iVar4 = -4;
  }
  else {
    __mutex = malloc(0x38);
    if (__mutex == (pthread_mutex_t *)0x0) {
      iVar4 = -0xb;
    }
    else {
      iVar1 = pthread_mutex_init(__mutex,(pthread_mutexattr_t *)0x0);
      if (iVar1 == 0) {
        uVar2 = libusb_ref_device(param_1);
        *(undefined4 *)((int)__mutex + 0x28) = 0;
        __mutex[1].__data.__lock = 0;
        *(undefined4 *)((int)__mutex + 0x24) = uVar2;
        memset((void *)((int)__mutex + 0x2c),0,0xc);
        iVar1 = FUN_0001ab54(__mutex);
        if (iVar1 < 0) {
          FUN_00013230(0,4,"libusb_open","open %d.%d returns %d",*(undefined1 *)(param_1 + 0x20),
                       *(undefined1 *)(param_1 + 0x28),iVar1);
          libusb_unref_device(param_1);
          pthread_mutex_destroy(__mutex);
          free(__mutex);
          return iVar1;
        }
        pthread_mutex_lock((pthread_mutex_t *)(iVar4 + 0x38));
        piVar3 = *(int **)(iVar4 + 0x34);
        *(int *)((int)__mutex + 0x1c) = iVar4 + 0x30;
        *(int **)((int)__mutex + 0x20) = piVar3;
        *piVar3 = (int)__mutex + 0x1c;
        *(int *)(iVar4 + 0x34) = (int)__mutex + 0x1c;
        pthread_mutex_unlock((pthread_mutex_t *)(iVar4 + 0x38));
        *param_2 = &__mutex->__data;
        iVar4 = 0;
      }
      else {
        iVar4 = -99;
        free(__mutex);
      }
    }
  }
  return iVar4;
}
