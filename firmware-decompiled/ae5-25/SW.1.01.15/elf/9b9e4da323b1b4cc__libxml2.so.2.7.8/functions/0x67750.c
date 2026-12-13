// 功能：功能未能确认；可见对 socket、close 的调用。
// 名称：FUN_00067750
// 地址：0x67750
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

bool FUN_00067750(void)

{
  int __fd;

  __fd = socket(10,1,0);
  if (__fd != -1) {
    close(__fd);
  }
  return __fd != -1;
}
