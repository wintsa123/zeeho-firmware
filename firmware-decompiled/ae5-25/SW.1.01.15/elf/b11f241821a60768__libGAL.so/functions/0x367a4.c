// 功能：实现 gcoOS_DeviceControl：处理相关业务逻辑；调用 gcoOS_GetTLS、mmap、munmap、ioctl、__errno_location，操作全局量 DAT_00055498、DAT_000554d4，根据条件分支处理，包含循环遍历。
// 名称：gcoOS_DeviceControl
// 地址：0x367a4
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int gcoOS_DeviceControl(undefined4 param_1,ulong param_2,int *param_3,undefined4 param_4,int param_5
                       ,undefined4 param_6)

{
  int *piVar1;
  int iVar2;
  void *pvVar3;
  int iVar4;
  int *local_3c;
  int *local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  if (DAT_00055498 == 0) {
    return -0x1b;
  }
  if (DAT_000554d4 == 0) {
    param_3[1] = 2;
    iVar4 = *param_3;
  }
  else {
    iVar4 = gcoOS_GetTLS(&local_3c,param_2,&__DT_PLTGOT);
    if (iVar4 < 0) {
      return iVar4;
    }
    param_3[1] = *local_3c;
    iVar4 = *param_3;
  }
  if (iVar4 == 9) {
    pvVar3 = mmap((void *)0x0,param_3[10],3,1,*(int *)(DAT_00055498 + 0x18),0);
    if (pvVar3 != (void *)0xffffffff) {
      param_3[0xc] = (int)pvVar3;
      param_3[0xd] = 0;
      param_3[2] = 0;
      return 0;
    }
  }
  else if (iVar4 == 10) {
    munmap((void *)param_3[0xc],param_3[10]);
    param_3[2] = 0;
    return 0;
  }
  iVar4 = 10000;
  local_28 = param_5;
  local_34 = 0;
  local_2c = 0;
  local_20 = param_6;
  local_24 = 0;
  local_1c = 0;
  local_38 = param_3;
  local_30 = param_4;
  do {
    iVar2 = ioctl(*(int *)(DAT_00055498 + 0x18),param_2,&local_38);
    if (-1 < iVar2) {
      return *(int *)(param_5 + 8);
    }
    piVar1 = __errno_location();
  } while ((*piVar1 == 4) && (iVar4 = iVar4 + -1, iVar4 != 0));
  return -7;
}
