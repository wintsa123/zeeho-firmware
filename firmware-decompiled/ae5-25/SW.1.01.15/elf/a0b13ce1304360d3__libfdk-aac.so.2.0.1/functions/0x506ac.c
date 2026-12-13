// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_000506ac
// 地址：0x506ac
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000506ac(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return 0xfffff832;
  }
  if ((void *)*param_1 == (void *)0x0) {
    return 0xfffff832;
  }
  free((void *)*param_1);
  *param_1 = 0;
  return 0;
}
