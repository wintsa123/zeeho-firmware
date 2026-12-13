// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// 名称：FUN_0001fd2a
// 地址：0x1fd2a
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void * FUN_0001fd2a(void *param_1,size_t param_2)

{
  void *__dest;

  if (param_1 == (void *)0x0) {
    __dest = (void *)0x0;
  }
  else {
    __dest = malloc(param_2 + 1);
    if (__dest != (void *)0x0) {
      memcpy(__dest,param_1,param_2);
      *(undefined1 *)((int)__dest + param_2) = 0;
    }
  }
  return __dest;
}
