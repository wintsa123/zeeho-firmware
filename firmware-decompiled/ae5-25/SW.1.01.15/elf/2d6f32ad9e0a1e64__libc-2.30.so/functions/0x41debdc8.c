// 功能：功能未能确认；可见调整已分配内存的大小的操作。
// 名称：FUN_41debdc8
// 地址：0x41debdc8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41debdc8(int param_1,uint param_2)

{
  void *pvVar1;

  if (1 < *(int *)(param_1 + 0x50)) {
    if (0x3fffffff < param_2) {
      return 0xc;
    }
    pvVar1 = realloc(*(void **)(param_1 + 8),param_2 << 2);
    if (pvVar1 == (void *)0x0) {
      return 0xc;
    }
    *(void **)(param_1 + 8) = pvVar1;
    if (*(void **)(param_1 + 0xc) != (void *)0x0) {
      pvVar1 = realloc(*(void **)(param_1 + 0xc),param_2 << 2);
      if (pvVar1 == (void *)0x0) {
        return 0xc;
      }
      *(void **)(param_1 + 0xc) = pvVar1;
    }
  }
  if (*(char *)(param_1 + 0x4b) != '\0') {
    pvVar1 = realloc(*(void **)(param_1 + 4),param_2);
    if (pvVar1 == (void *)0x0) {
      return 0xc;
    }
    *(void **)(param_1 + 4) = pvVar1;
  }
  *(uint *)(param_1 + 0x24) = param_2;
  return 0;
}
