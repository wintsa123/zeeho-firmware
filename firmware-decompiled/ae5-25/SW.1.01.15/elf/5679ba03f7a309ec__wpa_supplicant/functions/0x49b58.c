// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// 名称：FUN_00049b58
// 地址：0x49b58
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00049b58(undefined4 param_1,int param_2)

{
  void *__dest;
  void *__src;
  size_t __n;

  __src = *(void **)(param_2 + 8);
  if (__src == (void *)0x0) {
    return;
  }
  __n = *(size_t *)(param_2 + 4);
  __dest = (void *)FUN_00020f7a(param_1,__n);
  memcpy(__dest,__src,__n);
  return;
}
