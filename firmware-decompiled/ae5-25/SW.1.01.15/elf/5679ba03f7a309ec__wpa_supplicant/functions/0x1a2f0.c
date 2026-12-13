// 功能：功能未能确认；可见调整已分配内存的大小的操作。
// 名称：FUN_0001a2f0
// 地址：0x1a2f0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void * FUN_0001a2f0(void *param_1,uint param_2,uint param_3)

{
  void *pvVar1;

  if ((int)((ulonglong)param_3 * (ulonglong)param_2 >> 0x20) == 0) {
    pvVar1 = realloc(param_1,param_3 * param_2);
    return pvVar1;
  }
  return (void *)0x0;
}
