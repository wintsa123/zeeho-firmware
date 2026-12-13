// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x5f8 处的操作。
// 名称：FUN_0005696c
// 地址：0x5696c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0005696c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *__ptr;
  undefined4 extraout_r2;
  void *pvVar1;

  if (param_1 == 0) {
    return;
  }
  __ptr = *(void **)(param_1 + 0x5f8);
  while (__ptr != (void *)0x0) {
    pvVar1 = (void *)*__ptr;
    free(__ptr);
    __ptr = pvVar1;
  }
  *(undefined4 *)(param_1 + 0x5f8) = 0;
  FUN_0005e294(param_1);
  FUN_00054846(param_1,"All ASP advertisements flushed",extraout_r2,param_4);
  return;
}
