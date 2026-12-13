// 功能：功能未能确认；可见对 __libc_dlclose 的调用。
// 名称：FUN_41e2fa60
// 地址：0x41e2fa60
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41e2fa60(void *param_1)

{
  if (*(int *)((int)param_1 + 8) != 0) {
    __libc_dlclose();
  }
  free(param_1);
  return;
}
