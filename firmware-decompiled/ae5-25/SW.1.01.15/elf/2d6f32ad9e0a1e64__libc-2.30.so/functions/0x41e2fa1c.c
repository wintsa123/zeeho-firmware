// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_41e2fa1c
// 地址：0x41e2fa1c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41e2fa1c(void)

{
  if (DAT_41e644b0 == (undefined *)0x0 || DAT_41e644b0 == &DAT_41e30278) {
    return;
  }
  free(DAT_41e644b0);
  return;
}
