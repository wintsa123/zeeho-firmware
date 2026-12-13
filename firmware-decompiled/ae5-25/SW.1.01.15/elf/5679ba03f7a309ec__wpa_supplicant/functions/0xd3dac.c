// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x21c 处的操作。
// 名称：FUN_000d3dac
// 地址：0xd3dac
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000d3dac(int param_1)

{
  undefined4 *__ptr;
  void *pvVar1;

  __ptr = *(undefined4 **)(param_1 + 0x21c);
  *(undefined4 *)(param_1 + 0x21c) = 0;
  while (__ptr != (void *)0x0) {
    pvVar1 = (void *)*__ptr;
    FUN_000204c8(2,"Removed BSSID %02x:%02x:%02x:%02x:%02x:%02x from ignore list (clear)",
                 *(undefined1 *)(__ptr + 1),*(undefined1 *)((int)__ptr + 5),
                 *(undefined1 *)((int)__ptr + 6),*(undefined1 *)((int)__ptr + 7),
                 *(undefined1 *)(__ptr + 2),*(undefined1 *)((int)__ptr + 9));
    free(__ptr);
    __ptr = pvVar1;
  }
  return;
}
