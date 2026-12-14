// 功能：内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 FUN_00015d14、__errno_location、FUN_00013230、pthread_mutex_lock、pthread_mutex_unlock，使用字符串 "usbi_handle_transfer_completion"，并访问全局量 LAB_000166f0，根据条件分支处理。
// 名称：FUN_000166a8
// 地址：0x166a8
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

int FUN_000166a8(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte bVar6;

  iVar5 = *(int *)(param_1 + 0x40);
  iVar4 = param_1 + 0x40;
  iVar1 = FUN_00015d14();
  if (iVar1 < 0) {
    piVar2 = __errno_location();
    FUN_00013230(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x40) + 0x24) + 0x1c),1,
                 "usbi_handle_transfer_completion","failed to set timer for next timeout, errno=%d",
                 *piVar2);
  }
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x28));
  *(byte *)(param_1 + 0x24) = *(byte *)(param_1 + 0x24) & 0xfe;
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x28));
  if (param_2 == 0) {
    bVar6 = *(byte *)(param_1 + 0x44);
    if ((bVar6 & 1) == 0) {
      iVar3 = *(int *)(param_1 + 0x1c);
      goto LAB_000166f0;
    }
    iVar3 = *(int *)(param_1 + 0x50);
    if (*(char *)(param_1 + 0x46) == '\0') {
      iVar3 = iVar3 + -8;
    }
    if (*(int *)(param_1 + 0x1c) == iVar3) goto LAB_000166f0;
    param_2 = 1;
    FUN_00013230(0,4,"usbi_handle_transfer_completion","interpreting short transfer as error");
  }
  iVar3 = *(int *)(param_1 + 0x1c);
  bVar6 = *(byte *)(param_1 + 0x44);
LAB_000166f0:
  *(int *)(param_1 + 0x54) = iVar3;
  *(int *)(param_1 + 0x4c) = param_2;
  FUN_00013230(0,4,"usbi_handle_transfer_completion","transfer %p has callback %p",iVar4,
               *(undefined4 *)(param_1 + 0x58));
  if (*(code **)(param_1 + 0x58) != (code *)0x0) {
    (**(code **)(param_1 + 0x58))(iVar4);
  }
  if ((bVar6 & 4) != 0) {
    libusb_free_transfer(iVar4);
  }
  libusb_unref_device(*(undefined4 *)(iVar5 + 0x24));
  return iVar1;
}
