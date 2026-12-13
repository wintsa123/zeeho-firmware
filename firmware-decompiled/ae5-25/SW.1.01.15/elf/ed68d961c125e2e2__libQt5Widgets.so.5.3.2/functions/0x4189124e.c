// 功能：功能未能确认；可见对 operator_delete 的调用。
// 名称：FUN_4189124e
// 地址：0x4189124e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4189124e(undefined4 *param_1)

{
  if ((param_1[2] & 0x3fffffff) == 0x79) {
    if ((void *)*param_1 != (void *)0x0) {
      operator_delete((void *)*param_1);
    }
    param_1[2] = 0x80000000;
  }
  return;
}
