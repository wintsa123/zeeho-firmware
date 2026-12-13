// 功能：功能未能确认；可见对 _IO_default_finish 的调用。
// 名称：FUN_41dc2a24
// 地址：0x41dc2a24
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41dc2a24(int *param_1)

{
  if (((void *)param_1[7] != (void *)0x0) && (-1 < *param_1 << 0x1f)) {
    free((void *)param_1[7]);
  }
  param_1[7] = 0;
  _IO_default_finish(param_1);
  return;
}
