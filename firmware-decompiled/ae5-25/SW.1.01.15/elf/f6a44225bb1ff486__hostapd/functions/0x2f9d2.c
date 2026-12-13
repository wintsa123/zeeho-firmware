// 功能：功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。
// 名称：FUN_0002f9d2
// 地址：0x2f9d2
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined1 * FUN_0002f9d2(int param_1,undefined1 *param_2)

{
  char *__s;
  size_t __n;
  void *pvVar1;

  if ((*(int *)(*(int *)(param_1 + 8) + 0x2d0) == 2) &&
     (__s = *(char **)(*(int *)(param_1 + 8) + 0x2d4), __s != (char *)0x0)) {
    __n = strlen(__s);
    *param_2 = 0x62;
    param_2[1] = (char)__n;
    pvVar1 = memcpy(param_2 + 2,*(void **)(*(int *)(param_1 + 8) + 0x2d4),__n);
    param_2 = (undefined1 *)((int)pvVar1 + __n);
  }
  return param_2;
}
