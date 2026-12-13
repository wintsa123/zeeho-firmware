// 功能：功能未能确认；可见对 free 的调用。
// 名称：__freeres
// 地址：0x234f24
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__freeres() */

void __gnu_cxx::__freeres(void)

{
  if (DAT_00374028 != (void *)0x0) {
    free(DAT_00374028);
    DAT_00374028 = (void *)0x0;
  }
  return;
}
