// 功能：内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 getenv、strtol，使用字符串 "LIBUSB_DEBUG"，根据条件分支处理，返回处理结果。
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
