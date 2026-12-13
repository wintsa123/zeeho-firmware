// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_41dec654
// 地址：0x41dec654
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41dec654(undefined4 *param_1)

{
  if ((param_1[1] & 0x400ff) == 6) {
    FUN_41dec620(*param_1);
    return;
  }
  if ((param_1[1] & 0x400ff) == 3) {
    free((void *)*param_1);
    return;
  }
  return;
}
