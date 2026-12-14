// 功能：内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 pthread_mutex_lock、pthread_mutex_unlock、libusb_has_capability、calloc、FUN_00013230，使用字符串 "usbi_hotplug_notification"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00012f2c
// 地址：0x12f2c
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_00012f2c(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0x1c);
  *(undefined4 *)(param_1 + 0x50) = 1;
  pthread_mutex_lock((pthread_mutex_t *)(iVar4 + 0x18));
  iVar3 = *(int *)(param_1 + 0x1c);
  piVar2 = *(int **)(iVar3 + 0x14);
  *(int *)(param_1 + 0x30) = iVar3 + 0x10;
  *(int **)(param_1 + 0x34) = piVar2;
  *piVar2 = param_1 + 0x30;
  *(int *)(iVar3 + 0x14) = param_1 + 0x30;
  pthread_mutex_unlock((pthread_mutex_t *)(iVar3 + 0x18));
  iVar3 = libusb_has_capability(1);
  if ((iVar3 == 0) || (*(int *)(*(int *)(param_1 + 0x1c) + 0x13c) == 0)) {
    return;
  }
  puVar1 = calloc(1,0x10);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_00013230(iVar4,1,"usbi_hotplug_notification","error allocating hotplug message");
    return;
  }
  *puVar1 = 1;
  puVar1[1] = param_1;
  pthread_mutex_lock((pthread_mutex_t *)(iVar4 + 0x108));
  iVar3 = *(int *)(iVar4 + 0x138);
  puVar1[3] = iVar4 + 0x138;
  puVar1[2] = iVar3;
  *(undefined4 **)(iVar3 + 4) = puVar1 + 2;
  *(undefined4 **)(iVar4 + 0x138) = puVar1 + 2;
  FUN_0001365c(iVar4);
  pthread_mutex_unlock((pthread_mutex_t *)(iVar4 + 0x108));
  return;
}
