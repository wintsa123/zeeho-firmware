// 功能：功能未能确认；可见分配清零的内存、复制指定字节数的内存的操作。
// 名称：FUN_0001a60c
// 地址：0x1a60c
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0001a60c(int param_1,void *param_2,size_t param_3)

{
  void *__dest;

  __dest = calloc(1,param_3 + 1);
  *(void **)(param_1 + 4) = __dest;
  if (__dest == (void *)0x0) {
    return 0xfffffff4;
  }
  memcpy(__dest,param_2,param_3);
  *(size_t *)(param_1 + 8) = param_3;
  return 0;
}
