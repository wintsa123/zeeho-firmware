// 功能：调用 malloc 分配堆内存；调用 memcpy 复制指定字节数的内存。
// 名称：FUN_0001f274
// 地址：0x1f274
// 组件：adbd
// 反编译器：Ghidra 12.2

void * FUN_0001f274(size_t *param_1)

{
  void *__dest;
  size_t __n;

  __n = *param_1;
  __dest = malloc(__n + 1);
  memcpy(__dest,(void *)param_1[1],__n);
  *(undefined1 *)((int)__dest + __n) = 0;
  return __dest;
}
