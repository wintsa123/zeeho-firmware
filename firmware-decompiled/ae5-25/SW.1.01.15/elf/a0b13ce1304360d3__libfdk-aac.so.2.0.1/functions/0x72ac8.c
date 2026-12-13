// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_00072ac8
// 地址：0x72ac8
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00072ac8(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return 0x80;
  }
  if ((void *)*param_1 == (void *)0x0) {
    return 0x80;
  }
  free((void *)*param_1);
  *param_1 = 0;
  return 0;
}
