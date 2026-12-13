// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// 名称：FUN_0021e534
// 地址：0x21e534
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_0021e534(int param_1)

{
  void *__dest;
  void *__src;
  size_t __n;
  int iVar1;

  __src = *(void **)(param_1 + 0xe8);
  iVar1 = 8;
  __dest = *(void **)(param_1 + 0x100);
  do {
    __n = *(int *)(param_1 + 0xec) - (int)__src;
    if (7 < __n) {
      __n = 8;
    }
    memcpy(__dest,__src,__n);
    iVar1 = iVar1 + -1;
    __src = (void *)(*(int *)(param_1 + 0xe8) + __n);
    *(void **)(param_1 + 0xe8) = __src;
    __dest = (void *)(*(int *)(param_1 + 0x100) + *(int *)(param_1 + 0x108));
    *(void **)(param_1 + 0x100) = __dest;
  } while (iVar1 != 0);
  return 0;
}
