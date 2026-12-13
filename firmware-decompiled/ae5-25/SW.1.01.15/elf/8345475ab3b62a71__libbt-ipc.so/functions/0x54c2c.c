// 功能：功能未能确认；可见对 btMalloc、memcpy 的调用。
// 名称：str_remove_char
// 地址：0x54c2c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

size_t str_remove_char(void *param_1,size_t param_2,uint param_3)

{
  void *__src;
  byte *pbVar1;
  size_t __n;

  __src = (void *)btMalloc(param_2);
  __n = param_2;
  if (__src != (void *)0x0) {
    if (param_2 != 0) {
      pbVar1 = (byte *)((int)param_1 + -1);
      __n = 0;
      do {
        pbVar1 = pbVar1 + 1;
        if (*pbVar1 != param_3) {
          *(byte *)((int)__src + __n) = *pbVar1;
          __n = __n + 1 & 0xffff;
        }
      } while (pbVar1 != (byte *)((int)param_1 + (param_2 - 1 & 0xffff)));
      if (__n != param_2) {
        memcpy(param_1,__src,__n);
        *(undefined1 *)((int)param_1 + __n) = 0;
      }
    }
    btFree(__src);
  }
  return __n;
}
