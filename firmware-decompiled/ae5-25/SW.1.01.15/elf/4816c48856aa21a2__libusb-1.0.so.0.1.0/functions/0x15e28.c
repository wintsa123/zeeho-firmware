// 功能：实现 libusb_submit_transfer：设置、写入或发送数据；调用 FUN_00013230、pthread_mutex_lock、pthread_mutex_unlock、FUN_00018c60、__errno_location，使用字符串 "libusb_submit_transfer"，并访问全局量 LAB_00015fba，根据条件分支处理。
// 名称：libusb_submit_transfer
// 地址：0x15e28
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

int libusb_submit_transfer(int *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  pthread_mutex_t *__mutex;
  pthread_mutex_t *__mutex_00;
  uint uVar6;
  int local_30;
  int local_2c;

  __mutex_00 = (pthread_mutex_t *)(param_1 + -6);
  __mutex = (pthread_mutex_t *)(*(int *)(*(int *)(*param_1 + 0x24) + 0x1c) + 0x7c);
  FUN_00013230(0,4,"libusb_submit_transfer","transfer %p",param_1);
  pthread_mutex_lock(__mutex);
  pthread_mutex_lock(__mutex_00);
  uVar1 = *(byte *)(param_1 + -7) & 1;
  if ((*(byte *)(param_1 + -7) & 1) != 0) {
    pthread_mutex_unlock(__mutex);
    pthread_mutex_unlock(__mutex_00);
    return -6;
  }
  *(char *)(param_1 + -7) = (char)uVar1;
  *(char *)((int)param_1 + -0x1b) = (char)uVar1;
  iVar4 = *(int *)(*param_1 + 0x24);
  uVar6 = param_1[2];
  param_1[-9] = uVar1;
  iVar4 = *(int *)(iVar4 + 0x1c);
  if (uVar6 == 0) {
    param_1[-0xb] = 0;
    param_1[-10] = 0;
    piVar5 = *(int **)(iVar4 + 0x78);
    if (piVar5 == (int *)(iVar4 + 0x74)) goto LAB_00015fba;
  }
  else {
    iVar2 = FUN_00018c60(uVar1,&local_30);
    if (iVar2 < 0) {
      piVar5 = __errno_location();
      FUN_00013230(*(undefined4 *)(*(int *)(*param_1 + 0x24) + 0x1c),1,"calculate_timeout",
                   "failed to read monotonic clock, errno=%d",*piVar5);
      pthread_mutex_unlock(__mutex);
      pthread_mutex_unlock(__mutex_00);
      return iVar2;
    }
    local_30 = local_30 + uVar6 / 1000;
    local_2c = (uVar6 % 1000) * 1000000 + local_2c;
    iVar2 = local_30;
    iVar3 = local_2c;
    if (999999999 < local_2c) {
      iVar3 = local_2c + -1000000000;
      iVar2 = local_30 + 1;
      if (999999999 < iVar3) {
        iVar2 = local_30 + 2;
        iVar3 = local_2c + -2000000000;
      }
    }
    param_1[-0xb] = iVar2;
    param_1[-10] = iVar3 / 1000;
    piVar5 = *(int **)(iVar4 + 0x78);
    if (piVar5 == (int *)(iVar4 + 0x74)) {
LAB_00015fba:
      param_1[-0xe] = (int)piVar5;
      param_1[-0xf] = (int)piVar5;
      *(int **)(iVar4 + 0x74) = param_1 + -0xf;
      *(int **)(iVar4 + 0x78) = param_1 + -0xf;
      goto LAB_00015f46;
    }
  }
  iVar2 = param_1[-0xb];
  if ((iVar2 != 0) || (param_1[-10] != 0)) {
    for (; (int *)(iVar4 + 0x74) != piVar5; piVar5 = (int *)piVar5[1]) {
      iVar3 = piVar5[4];
      if ((((iVar3 == 0) && (piVar5[5] == 0)) || (iVar2 < iVar3)) ||
         ((iVar2 == iVar3 && (param_1[-10] < piVar5[5])))) {
        param_1[-0xf] = *piVar5;
        param_1[-0xe] = (int)piVar5;
        *(int **)(*piVar5 + 4) = param_1 + -0xf;
        *piVar5 = (int)(param_1 + -0xf);
        goto LAB_00015f46;
      }
    }
  }
  param_1[-0xf] = *(int *)(iVar4 + 0x74);
  param_1[-0xe] = iVar4 + 0x74;
  *(int **)(*(int *)(iVar4 + 0x74) + 4) = param_1 + -0xf;
  *(int **)(iVar4 + 0x74) = param_1 + -0xf;
LAB_00015f46:
  pthread_mutex_unlock(__mutex);
  iVar4 = FUN_00018794(param_1 + -0x10);
  if (iVar4 == 0) {
    *(byte *)(param_1 + -7) = *(byte *)(param_1 + -7) | 1;
    libusb_ref_device(*(undefined4 *)(*param_1 + 0x24));
    pthread_mutex_unlock(__mutex_00);
    return 0;
  }
  pthread_mutex_unlock(__mutex_00);
  FUN_00015d14(param_1 + -0x10);
  return iVar4;
}
