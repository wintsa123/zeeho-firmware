// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_00013230、pthread_mutex_lock、pthread_mutex_unlock、FUN_00018724、FUN_000166a8，使用字符串 "usbi_handle_disconnect"，并访问全局量 LAB_00017240，根据条件分支处理。
// 名称：FUN_00017204
// 地址：0x17204
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_00017204(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  pthread_mutex_t *__mutex;

  FUN_00013230(0,4,"usbi_handle_disconnect","device %d.%d",
               *(undefined1 *)(*(int *)(param_1 + 0x24) + 0x20),
               *(undefined1 *)(*(int *)(param_1 + 0x24) + 0x28));
LAB_00017240:
  pthread_mutex_lock((pthread_mutex_t *)(*(int *)(*(int *)(param_1 + 0x24) + 0x1c) + 0x7c));
  iVar1 = *(int *)(param_1 + 0x24);
  iVar2 = *(int *)(iVar1 + 0x1c);
  iVar3 = *(int *)(iVar2 + 0x78);
  if (iVar2 + 0x74 == iVar3) {
LAB_000172d2:
    pthread_mutex_unlock((pthread_mutex_t *)(iVar2 + 0x7c));
    return;
  }
  do {
    if (*(int *)(iVar3 + 0x3c) == param_1) {
      __mutex = (pthread_mutex_t *)(iVar3 + 0x24);
      pthread_mutex_lock(__mutex);
      if ((int)((uint)*(byte *)(iVar3 + 0x20) << 0x1f) < 0) break;
      pthread_mutex_unlock(__mutex);
      iVar1 = *(int *)(param_1 + 0x24);
    }
    iVar2 = *(int *)(iVar1 + 0x1c);
    iVar3 = *(int *)(iVar3 + 4);
    if (iVar3 == iVar2 + 0x74) goto LAB_000172d2;
  } while( true );
  pthread_mutex_unlock(__mutex);
  pthread_mutex_unlock((pthread_mutex_t *)(*(int *)(*(int *)(param_1 + 0x24) + 0x1c) + 0x7c));
  FUN_00013230(0,4,"usbi_handle_disconnect","cancelling transfer %p from disconnect",iVar3 + 0x3c);
  pthread_mutex_lock(__mutex);
  FUN_00018724(iVar3 + -4);
  pthread_mutex_unlock(__mutex);
  FUN_000166a8(iVar3 + -4,5);
  goto LAB_00017240;
}
