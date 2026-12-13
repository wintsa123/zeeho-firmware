// 功能：功能未能确认；可见对 fopen、rewind 的调用。
// 名称：_sethtent
// 地址：0x1901c
// 组件：libresolv-2.30.so
// 反编译器：Ghidra 12.2

void _sethtent(undefined4 param_1)

{
  if (DAT_0002c658 == (FILE *)0x0) {
    DAT_0002c658 = fopen("/etc/hosts","rce");
  }
  else {
    rewind(DAT_0002c658);
  }
  DAT_0002c65c = param_1;
  return;
}
