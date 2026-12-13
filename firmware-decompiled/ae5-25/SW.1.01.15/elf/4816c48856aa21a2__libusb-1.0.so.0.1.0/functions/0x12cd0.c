// 功能：功能未能确认；可见对 getenv、strtol 的调用。
// 名称：FUN_00012cd0
// 地址：0x12cd0
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

uint FUN_00012cd0(void)

{
  char *__nptr;
  uint uVar1;

  __nptr = getenv("LIBUSB_DEBUG");
  uVar1 = 0;
  if (__nptr != (char *)0x0) {
    uVar1 = strtol(__nptr,(char **)0x0,10);
    if (3 < (int)uVar1) {
      uVar1 = 4;
    }
    uVar1 = uVar1 & ~((int)uVar1 >> 0x1f);
  }
  return uVar1;
}
