// 功能：功能未能确认；可见对 __system_property_get、strlen 的调用。
// 名称：property_get
// 地址：0x42185360
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

size_t property_get(undefined4 param_1,void *param_2,char *param_3)

{
  size_t __n;

  __n = __system_property_get();
  if (((int)__n < 1) && (param_3 != (char *)0x0)) {
    __n = strlen(param_3);
    if (0x7e < (int)__n) {
      __n = 0x7f;
    }
    memcpy(param_2,param_3,__n);
    *(undefined1 *)((int)param_2 + __n) = 0;
  }
  return __n;
}
