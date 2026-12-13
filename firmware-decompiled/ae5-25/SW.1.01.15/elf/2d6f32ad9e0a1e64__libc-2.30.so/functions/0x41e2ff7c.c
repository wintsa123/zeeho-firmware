// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_41e2ff7c
// 地址：0x41e2ff7c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41e2ff7c(void)

{
  undefined *puVar1;

  puVar1 = DAT_41e632d0;
  if (DAT_41e632d0 != &DAT_41e3fcb8) {
    DAT_41e632d0 = &DAT_41e3fcb8;
    free(puVar1);
  }
  puVar1 = DAT_41e632d4;
  if (DAT_41e632d4 != &DAT_41e3fd78) {
    DAT_41e632d4 = &DAT_41e3fd78;
    free(puVar1);
  }
  puVar1 = DAT_41e632d8;
  if (DAT_41e632d8 == &DAT_41e3fdf0) {
    return;
  }
  DAT_41e632d8 = &DAT_41e3fdf0;
  free(puVar1);
  return;
}
