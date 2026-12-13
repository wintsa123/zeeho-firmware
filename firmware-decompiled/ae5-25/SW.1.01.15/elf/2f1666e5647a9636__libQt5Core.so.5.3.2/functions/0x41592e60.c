// 功能：功能未能确认；可见调整已分配内存的大小的操作。
// 名称：FUN_41592e60
// 地址：0x41592e60
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41592e60(int param_1,int param_2)

{
  void *pvVar1;
  size_t __size;

  if (*(int *)(param_1 + 0x10) <= *(int *)(param_1 + 0x14) + param_2) {
    __size = param_2 + *(int *)(param_1 + 0x10) * 2;
    *(size_t *)(param_1 + 0x10) = __size;
    pvVar1 = realloc(*(void **)(param_1 + 0xc),__size);
    *(void **)(param_1 + 0xc) = pvVar1;
  }
  *(int *)(param_1 + 0x14) = param_2 + *(int *)(param_1 + 0x14);
  return;
}
