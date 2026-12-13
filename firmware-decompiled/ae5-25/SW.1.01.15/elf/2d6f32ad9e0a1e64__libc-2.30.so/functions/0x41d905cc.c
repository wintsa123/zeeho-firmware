// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_41d905cc
// 地址：0x41d905cc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41d905cc(void *param_1)

{
  if (DAT_41e62384 == 0) {
    return;
  }
  free(param_1);
  return;
}
