// 功能：功能未能确认；可见对 fopen、rewind 的调用。
// 名称：setttyent
// 地址：0x41e05370
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 setttyent(void)

{
  undefined4 uVar1;

  if (DAT_41e63364 == (FILE *)0x0) {
    DAT_41e63364 = fopen("/etc/ttys","rce");
    uVar1 = 0;
    if (DAT_41e63364 != (FILE *)0x0) {
      DAT_41e63364->_flags = DAT_41e63364->_flags | 0x8000;
      return 1;
    }
  }
  else {
    rewind(DAT_41e63364);
    uVar1 = 1;
  }
  return uVar1;
}
