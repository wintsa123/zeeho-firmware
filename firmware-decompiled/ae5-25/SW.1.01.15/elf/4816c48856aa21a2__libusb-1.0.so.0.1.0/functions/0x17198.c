// 功能：实现 libusb_get_pollfds：查询、读取或获取所需数据；调用 pthread_mutex_lock、calloc、pthread_mutex_unlock，操作全局量 DAT_000301f8，根据条件分支处理，包含循环遍历。
// 名称：libusb_get_pollfds
// 地址：0x17198
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

void * libusb_get_pollfds(int param_1)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;

  if (param_1 == 0) {
    param_1 = DAT_000301f8;
  }
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x108));
  iVar5 = *(int *)(param_1 + 0x134);
  pvVar1 = calloc(iVar5 + 1,4);
  if (pvVar1 != (void *)0x0) {
    iVar2 = *(int *)(param_1 + 300);
    if (param_1 + 0x128 != iVar2) {
      piVar4 = (int *)((int)pvVar1 + -4);
      do {
        iVar3 = iVar2 + -8;
        iVar2 = *(int *)(iVar2 + 4);
        piVar4 = piVar4 + 1;
        *piVar4 = iVar3;
      } while (param_1 + 0x128 != iVar2);
    }
    *(undefined4 *)((int)pvVar1 + iVar5 * 4) = 0;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x108));
  return pvVar1;
}
