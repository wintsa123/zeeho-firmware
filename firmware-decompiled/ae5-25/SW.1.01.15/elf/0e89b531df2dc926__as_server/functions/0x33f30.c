// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0xfc 处的操作。
// 名称：FUN_00033f30
// 地址：0x33f30
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_00033f30(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  void *pvVar3;

  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x60));
  if (*(int *)(param_1 + 0xfc) != 0) {
    FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/ServiceTrack.cpp","updateShareBuffer",
                 0x16c,"share buffer is not null\n");
  }
  pvVar3 = *(void **)(param_1 + 0xf8);
  *(undefined4 *)(param_1 + 0xfc) = param_2;
  if (pvVar3 != (void *)0x0) {
    FUN_00037a60(pvVar3);
    operator_delete(pvVar3,0x40);
    param_2 = *(undefined4 *)(param_1 + 0xfc);
    *(undefined4 *)(param_1 + 0xf8) = 0;
  }
  uVar1 = FUN_0003bccc(param_2);
  uVar2 = FUN_0003bcd0(*(undefined4 *)(param_1 + 0xfc));
  pvVar3 = operator_new(0x40);
  FUN_00037984(pvVar3,uVar1,uVar2,0);
  *(void **)(param_1 + 0xf8) = pvVar3;
  FUN_00033cf0(param_1,3,0);
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x60));
  return 0;
}
