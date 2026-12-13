// 功能：功能未能确认；可见对 endmntent 的调用。
// 名称：endfsent
// 地址：0x41e048a4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void endfsent(void)

{
  if (DAT_41e63308 != 0) {
    endmntent();
    DAT_41e63308 = 0;
  }
  return;
}
