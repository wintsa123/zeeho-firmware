// 功能：实现 libusb_close：清理、释放相关资源或注销对象；调用 FUN_00013230、pthread_getspecific、pthread_mutex_lock、FUN_0001365c、pthread_mutex_unlock，使用字符串 "libusb_close"，根据条件分支处理，包含循环遍历。
// 名称：libusb_close
// 地址：0x13870
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

void libusb_close(pthread_mutex_t *param_1)

{
  int *piVar1;
  void *pvVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;

  if (param_1 != (pthread_mutex_t *)0x0) {
    FUN_00013230(0,4,"libusb_close","");
    iVar6 = *(int *)(*(int *)((int)param_1 + 0x24) + 0x1c);
    pvVar2 = pthread_getspecific(*(pthread_key_t *)(iVar6 + 0xbc));
    if (pvVar2 == (void *)0x0) {
      pthread_mutex_lock((pthread_mutex_t *)(iVar6 + 0x108));
      if (*(int *)(iVar6 + 0x120) == 0) {
        if (*(int *)(iVar6 + 0x124) == 0) {
          if (*(int *)(iVar6 + 0x13c) == iVar6 + 0x138) {
            *(undefined4 *)(iVar6 + 0x124) = 1;
            if (*(int *)(iVar6 + 0x144) == iVar6 + 0x140) {
              FUN_0001365c(iVar6);
            }
          }
          else {
            *(undefined4 *)(iVar6 + 0x124) = 1;
          }
        }
        else {
          *(int *)(iVar6 + 0x124) = *(int *)(iVar6 + 0x124) + 1;
        }
      }
      else {
        *(int *)(iVar6 + 0x124) = *(int *)(iVar6 + 0x124) + 1;
      }
      pthread_mutex_unlock((pthread_mutex_t *)(iVar6 + 0x108));
      libusb_lock_events(iVar6);
    }
    pthread_mutex_lock((pthread_mutex_t *)(iVar6 + 0x7c));
    piVar3 = *(int **)(iVar6 + 0x78);
    piVar1 = (int *)(*(int **)(iVar6 + 0x78))[1];
    while ((int *)(iVar6 + 0x74) != piVar3) {
      if (param_1 == (pthread_mutex_t *)piVar3[0xf]) {
        pthread_mutex_lock((pthread_mutex_t *)(piVar3 + 9));
        if (-1 < (int)((uint)*(byte *)(piVar3 + 8) << 0x1d)) {
          FUN_00013230(iVar6,1,"do_close",
                       "Device handle closed while transfer was still being processed, but the device is still connected as far as we know"
                      );
          if ((*(byte *)(piVar3 + 8) & 2) == 0) {
            FUN_00013230(iVar6,1,"do_close",
                         "A cancellation hasn\'t even been scheduled on the transfer for which the device is closing"
                        );
          }
          else {
            FUN_00013230(iVar6,2,"do_close",
                         "A cancellation for an in-flight transfer hasn\'t completed but closing the device handle"
                        );
          }
        }
        pthread_mutex_unlock((pthread_mutex_t *)(piVar3 + 9));
        iVar5 = *piVar3;
        piVar4 = (int *)piVar3[1];
        *piVar4 = iVar5;
        *(int **)(iVar5 + 4) = piVar4;
        *piVar3 = 0;
        piVar3[1] = 0;
        piVar3[0xf] = 0;
        FUN_00013230(0,4,"do_close",
                     "Removed transfer %p from the in-flight list because device handle %p closed",
                     piVar3 + 0xf,param_1);
      }
      piVar3 = piVar1;
      piVar1 = (int *)piVar1[1];
    }
    pthread_mutex_unlock((pthread_mutex_t *)(iVar6 + 0x7c));
    pthread_mutex_lock((pthread_mutex_t *)(iVar6 + 0x38));
    iVar5 = *(int *)((int)param_1 + 0x1c);
    piVar3 = *(int **)((int)param_1 + 0x20);
    *piVar3 = iVar5;
    *(int **)(iVar5 + 4) = piVar3;
    *(undefined4 *)((int)param_1 + 0x1c) = 0;
    *(undefined4 *)((int)param_1 + 0x20) = 0;
    pthread_mutex_unlock((pthread_mutex_t *)(iVar6 + 0x38));
    FUN_00017c90(param_1);
    libusb_unref_device(*(undefined4 *)((int)param_1 + 0x24));
    pthread_mutex_destroy(param_1);
    free(param_1);
    if (pvVar2 == (void *)0x0) {
      pthread_mutex_lock((pthread_mutex_t *)(iVar6 + 0x108));
      iVar5 = *(int *)(iVar6 + 0x124) + -1;
      *(int *)(iVar6 + 0x124) = iVar5;
      if (((iVar5 == 0 && *(int *)(iVar6 + 0x120) == 0) &&
          (*(int *)(iVar6 + 0x13c) == iVar6 + 0x138)) && (*(int *)(iVar6 + 0x144) == iVar6 + 0x140))
      {
        FUN_000136a0(iVar6);
      }
      pthread_mutex_unlock((pthread_mutex_t *)(iVar6 + 0x108));
      libusb_unlock_events(iVar6);
      return;
    }
  }
  return;
}
