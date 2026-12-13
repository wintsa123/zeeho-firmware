// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// 名称：FUN_41e0db94
// 地址：0x41e0db94
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

size_t FUN_41e0db94(int param_1,void *param_2,size_t param_3,undefined4 param_4)

{
  int iVar1;
  void *__dest;

  __dest = *(void **)(param_1 + 0x1c);
  if (*(uint *)(param_1 + 0x20) < (int)__dest + param_3) {
    iVar1 = FUN_41e0db1c(param_1,param_3,(int)__dest + param_3,__dest,param_4);
    if (iVar1 == 0) {
      return 0;
    }
    __dest = *(void **)(param_1 + 0x1c);
  }
  memcpy(__dest,param_2,param_3);
  *(size_t *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + param_3;
  return param_3;
}
