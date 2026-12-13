// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// 名称：FUN_41b7323e
// 地址：0x41b7323e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41b7323e(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    if ((void *)*param_1 != (void *)0x0) {
      operator_delete__((void *)*param_1);
    }
    if ((void *)param_1[1] != (void *)0x0) {
      operator_delete__((void *)param_1[1]);
    }
    if ((void *)param_1[2] != (void *)0x0) {
      operator_delete__((void *)param_1[2]);
    }
    if ((void *)param_1[3] != (void *)0x0) {
      operator_delete__((void *)param_1[3]);
    }
    operator_delete(param_1);
  }
  return 0;
}
