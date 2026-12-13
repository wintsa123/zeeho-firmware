// 功能：功能未能确认；可见对 close 的调用。
// 名称：FUN_41e05b58
// 地址：0x41e05b58
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41e05b58(void)

{
  close(DAT_41e61778);
  DAT_41e61778 = 0xffffffff;
  DAT_41e6347c = 0;
  return;
}
