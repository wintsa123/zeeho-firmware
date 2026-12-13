// 功能：功能未能确认；可见对 operator_delete 的调用。
// 名称：FUN_4158141e
// 地址：0x4158141e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4158141e(undefined4 *param_1,undefined4 *param_2)

{
  void *pvVar1;

  while (param_2 != param_1) {
    param_2 = param_2 + -1;
    pvVar1 = (void *)*param_2;
    if (pvVar1 != (void *)0x0) {
      FUN_41581a32(pvVar1);
      operator_delete(pvVar1);
    }
  }
  return;
}
