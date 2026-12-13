// 功能：功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。
// 名称：FUN_00010824
// 地址：0x10824
// 组件：getprop
// 反编译器：Ghidra 12.2

void FUN_00010824(undefined4 param_1,char *param_2)

{
  void *__dest;
  size_t __n;

  __n = strlen(param_2);
  __dest = malloc(__n + 1);
  memcpy(__dest,param_2,__n);
  *(undefined1 *)((int)__dest + __n) = 0;
  FUN_0001078e(param_1,__dest);
  return;
}
