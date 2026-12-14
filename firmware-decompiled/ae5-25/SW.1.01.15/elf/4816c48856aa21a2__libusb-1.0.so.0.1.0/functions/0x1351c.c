// 功能：实现 libusb_get_device_list：查询、读取或获取所需数据；调用 malloc、FUN_00013230、libusb_has_capability、thunk_FUN_0001b3f0、pthread_mutex_lock，使用字符串 "libusb_get_device_list"，并访问全局量 DAT_000301f8，根据条件分支处理。
// 名称：libusb_get_device_list
// 地址：0x1351c
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

uint libusb_get_device_list(int param_1,undefined4 *param_2)

{
  int iVar1;
  void *pvVar2;
  undefined4 uVar3;
  uint uVar4;
  pthread_mutex_t *__mutex;
  uint *__ptr;
  uint *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint *local_24 [2];

  local_24[0] = malloc(0x28);
  if (local_24[0] != (uint *)0x0) {
    *local_24[0] = 0;
    local_24[0][1] = 8;
  }
  if (param_1 == 0) {
    param_1 = DAT_000301f8;
  }
  FUN_00013230(0,4,"libusb_get_device_list","");
  if (local_24[0] == (uint *)0x0) {
    return 0xfffffff5;
  }
  iVar1 = libusb_has_capability(1);
  if (iVar1 == 0) {
    uVar6 = (*(code *)0x0)(param_1,local_24);
    if (-1 < (int)uVar6) goto LAB_000135ec;
    __ptr = local_24[0];
  }
  else {
    thunk_FUN_0001b3f0();
    __mutex = (pthread_mutex_t *)(param_1 + 0x18);
    pthread_mutex_lock(__mutex);
    iVar1 = *(int *)(param_1 + 0x14);
    if (param_1 + 0x10 == iVar1) {
      pthread_mutex_unlock(__mutex);
    }
    else {
      do {
        local_24[0] = (uint *)FUN_00013484(local_24[0],iVar1 + -0x30);
        if (local_24[0] == (uint *)0x0) {
          uVar6 = 0xfffffff5;
          goto LAB_000135a2;
        }
        iVar1 = *(int *)(iVar1 + 4);
      } while (param_1 + 0x10 != iVar1);
      uVar6 = 0;
LAB_000135a2:
      pthread_mutex_unlock(__mutex);
      if ((int)uVar6 < 0) {
        __ptr = local_24[0];
        goto LAB_000135b0;
      }
    }
LAB_000135ec:
    __ptr = local_24[0];
    uVar6 = *local_24[0];
    pvVar2 = calloc(uVar6 + 1,4);
    if (pvVar2 == (void *)0x0) {
      uVar6 = 0xfffffff5;
      goto LAB_000135b2;
    }
    uVar4 = 0;
    *(undefined4 *)((int)pvVar2 + uVar6 * 4) = 0;
    if (0 < (int)uVar6) {
      puVar7 = (undefined4 *)((int)pvVar2 + -4);
      do {
        iVar1 = uVar4 + 2;
        uVar4 = uVar4 + 1;
        uVar3 = libusb_ref_device(__ptr[iVar1]);
        puVar7 = puVar7 + 1;
        *puVar7 = uVar3;
        __ptr = local_24[0];
      } while (uVar6 != uVar4);
    }
    *param_2 = pvVar2;
  }
LAB_000135b0:
  if (__ptr == (uint *)0x0) {
    return uVar6;
  }
LAB_000135b2:
  puVar5 = __ptr + 1;
  uVar4 = 0;
  if (*__ptr != 0) {
    do {
      puVar5 = puVar5 + 1;
      uVar4 = uVar4 + 1;
      libusb_unref_device(*puVar5);
    } while (uVar4 < *__ptr);
  }
  free(__ptr);
  return uVar6;
}
