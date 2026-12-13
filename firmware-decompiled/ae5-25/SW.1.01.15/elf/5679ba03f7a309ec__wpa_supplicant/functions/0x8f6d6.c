// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x548 处的操作。
// 名称：FUN_0008f6d6
// 地址：0x8f6d6
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0008f6d6(int param_1)

{
  void *__ptr;
  void *pvVar1;

  __ptr = *(void **)(param_1 + 0x548);
  *(undefined4 *)(param_1 + 0x548) = 0;
  while (__ptr != (void *)0x0) {
    pvVar1 = *(void **)((int)__ptr + 0x18);
    free(*(void **)((int)__ptr + 0x10));
    free(__ptr);
    __ptr = pvVar1;
  }
  return;
}
