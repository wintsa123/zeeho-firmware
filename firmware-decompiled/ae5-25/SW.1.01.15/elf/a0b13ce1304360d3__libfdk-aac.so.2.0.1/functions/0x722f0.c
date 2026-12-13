// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_000722f0
// 地址：0x722f0
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000722f0(undefined4 *param_1)

{
  if ((void *)*param_1 != (void *)0x0) {
    free((void *)*param_1);
    *param_1 = 0;
  }
  return 0;
}
