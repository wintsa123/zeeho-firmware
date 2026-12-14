// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 pthread_mutex_lock、FUN_00013230、free、pthread_mutex_unlock，使用字符串 "usbi_hotplug_deregister"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00015c90
// 地址：0x15c90
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_00015c90(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  byte *__ptr;

  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x5c));
  piVar2 = *(int **)(param_1 + 0x54);
  piVar1 = (int *)(*(int **)(param_1 + 0x54))[1];
  while ((int *)(param_1 + 0x50) != piVar2) {
    __ptr = (byte *)(piVar2 + -5);
    if ((param_2 != 0) || ((int)((uint)*__ptr << 0x19) < 0)) {
      FUN_00013230(0,4,"usbi_hotplug_deregister","freeing hotplug cb %p with handle %d",__ptr,
                   piVar2[-2]);
      iVar3 = *piVar2;
      piVar2 = (int *)piVar2[1];
      *piVar2 = iVar3;
      *(int **)(iVar3 + 4) = piVar2;
      free(__ptr);
    }
    piVar2 = piVar1;
    piVar1 = (int *)piVar1[1];
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x5c));
  return;
}
