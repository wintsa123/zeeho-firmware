// 功能：功能未能确认；可见调用方 qHBLoadFace。
// 名称：FUN_4154a2cc
// 地址：0x4154a2cc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4154a2cc(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  free((void *)*param_1);
  free(param_1);
  return;
}
