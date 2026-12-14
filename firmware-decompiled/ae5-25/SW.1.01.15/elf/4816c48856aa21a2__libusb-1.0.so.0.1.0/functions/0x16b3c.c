// 功能：实现 libusb_get_next_timeout：执行同步、等待或加解锁操作；调用 pthread_mutex_lock、pthread_mutex_unlock、FUN_00013230、FUN_00018c60、__errno_location，使用字符串 "libusb_get_next_timeout"，并访问全局量 DAT_000301f8，根据条件分支处理。
// 名称：libusb_get_next_timeout
// 地址：0x16b3c
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

undefined4 libusb_get_next_timeout(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  pthread_mutex_t *__mutex;
  int local_28;
  int local_24;

  if (param_1 == 0) {
    param_1 = DAT_000301f8;
  }
  __mutex = (pthread_mutex_t *)(param_1 + 0x7c);
  pthread_mutex_lock(__mutex);
  iVar3 = *(int *)(param_1 + 0x78);
  if (iVar3 == param_1 + 0x74) {
    pthread_mutex_unlock(__mutex);
    FUN_00013230(0,4,"libusb_get_next_timeout","no URBs, no timeout!");
  }
  else {
    for (; param_1 + 0x74 != iVar3; iVar3 = *(int *)(iVar3 + 4)) {
      if ((*(byte *)(iVar3 + 0x21) & 3) == 0) {
        iVar4 = *(int *)(iVar3 + 0x10);
        if (iVar4 == 0) {
          iVar3 = *(int *)(iVar3 + 0x14);
          if (iVar3 == 0) {
            pthread_mutex_unlock(__mutex);
            goto LAB_00016c04;
          }
          pthread_mutex_unlock(__mutex);
        }
        else {
          iVar3 = *(int *)(iVar3 + 0x14);
          pthread_mutex_unlock(__mutex);
        }
        iVar1 = FUN_00018c60(0,&local_28);
        if (iVar1 < 0) {
          piVar2 = __errno_location();
          FUN_00013230(param_1,1,"libusb_get_next_timeout",
                       "failed to read monotonic clock, errno=%d",*piVar2);
          return 0;
        }
        if (local_28 == iVar4) {
          if (iVar3 <= local_24 / 1000) goto LAB_00016c4a;
        }
        else if (iVar4 <= local_28) {
LAB_00016c4a:
          FUN_00013230(0,4,"libusb_get_next_timeout","first timeout already expired");
          *param_2 = 0;
          param_2[1] = 0;
          return 1;
        }
        iVar3 = iVar3 - local_24 / 1000;
        iVar4 = iVar4 - local_28;
        *param_2 = iVar4;
        param_2[1] = iVar3;
        if (iVar3 < 0) {
          iVar3 = iVar3 + 1000000;
          iVar4 = iVar4 + -1;
          *param_2 = iVar4;
          param_2[1] = iVar3;
        }
        FUN_00013230(0,4,"libusb_get_next_timeout","next timeout in %d.%06ds",iVar4,iVar3);
        return 1;
      }
    }
    pthread_mutex_unlock(__mutex);
LAB_00016c04:
    FUN_00013230(0,4,"libusb_get_next_timeout",
                 "no URB with timeout or all handled by OS; no timeout!");
  }
  return 0;
}
