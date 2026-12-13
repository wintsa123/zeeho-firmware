// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// 名称：FUN_0002ff8a
// 地址：0x2ff8a
// 组件：hostapd
// 反编译器：Ghidra 12.2

void * FUN_0002ff8a(undefined4 param_1,void *param_2,uint param_3)

{
  void *__src;
  size_t __n;

  __src = (void *)FUN_0002ff68(param_1,0x30);
  if ((__src != (void *)0x0) && (__n = *(byte *)((int)__src + 1) + 2, __n <= param_3)) {
    memcpy(param_2,__src,__n);
    param_2 = (void *)((int)param_2 + *(byte *)((int)__src + 1) + 2);
  }
  return param_2;
}
