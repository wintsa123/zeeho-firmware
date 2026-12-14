// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread_mutex_lock、pthread_mutex_unlock、FUN_0001707c、FUN_0001a978、FUN_00013230，使用字符串 "op_handle_events"，并访问全局量 LAB_0001ab22，根据条件分支处理。
// 名称：FUN_0001aa10
// 地址：0x1aa10
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

uint FUN_0001aa10(int param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;

  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x38));
  iVar4 = 0;
  if (param_3 != 0) {
    iVar4 = param_4;
  }
  if ((param_3 == 0 || param_4 == 0) || iVar4 < 0) {
LAB_0001ab22:
    uVar3 = 0;
LAB_0001ab24:
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x38));
    return uVar3;
  }
  uVar5 = 0;
LAB_0001aa68:
  iVar4 = (int)*(short *)(param_2 + 6 + uVar5 * 8);
  if (iVar4 != 0) {
    iVar1 = *(int *)(param_2 + uVar5 * 8);
    param_4 = param_4 + -1;
    for (iVar2 = *(int *)(param_1 + 0x34); param_1 + 0x30 != iVar2; iVar2 = *(int *)(iVar2 + 4)) {
      iVar6 = iVar2 + -0x1c;
      if (*(int *)(iVar2 + 0x10) == iVar1) {
        if (-1 < iVar4 << 0x1c) goto LAB_0001aa9e;
        FUN_0001707c(*(undefined4 *)(*(int *)(iVar2 + 8) + 0x1c));
        *(undefined4 *)(iVar2 + 0x14) = 1;
        pthread_mutex_lock((pthread_mutex_t *)&DAT_00030268);
        iVar4 = *(int *)(iVar2 + 8);
        if (*(int *)(iVar4 + 0x50) != 0) {
          FUN_0001a978(*(undefined1 *)(iVar4 + 0x20),*(undefined1 *)(iVar4 + 0x28));
        }
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_00030268);
        if (-1 < *(int *)(iVar2 + 0x18) << 0x1b) goto LAB_0001ab04;
        goto LAB_0001ab0c;
      }
    }
    FUN_00013230(param_1,1,"op_handle_events","cannot find handle for fd %d",iVar1);
  }
  goto LAB_0001aa54;
LAB_0001aa9e:
  do {
    uVar3 = FUN_00018c80(iVar6);
  } while (uVar3 == 0);
  if ((((uVar3 == 0xfffffffc || uVar3 == 1) ^ 1) & uVar3 >> 0x1f) != 0) goto LAB_0001ab24;
LAB_0001aa54:
  uVar5 = uVar5 + 1;
  if (param_4 < 1 || param_3 <= uVar5) goto LAB_0001ab22;
  goto LAB_0001aa68;
  while (iVar4 = FUN_00018c80(iVar6), iVar4 == 0) {
LAB_0001ab0c:
    iVar4 = FUN_00018c80(iVar6);
    if (iVar4 != 0) break;
  }
LAB_0001ab04:
  FUN_00017204(iVar6);
  goto LAB_0001aa54;
}
