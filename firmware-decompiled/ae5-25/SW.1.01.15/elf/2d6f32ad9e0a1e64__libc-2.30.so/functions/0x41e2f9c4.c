// 功能：功能未能确认；可见对 tdestroy 的调用。
// 名称：FUN_41e2f9c4
// 地址：0x41e2f9c4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41e2f9c4(void)

{
  FUN_41e2fa98();
  FUN_41e2fc9c();
  if (DAT_41e6449c != (void *)0x0) {
    tdestroy(DAT_41e6449c,free);
  }
  if (DAT_41e644a4 != 0) {
    FUN_41e2f994();
  }
  if (DAT_41e62374 == (void *)0x0) {
    return;
  }
  tdestroy(DAT_41e62374,FUN_41e2f910 + 1);
  return;
}
