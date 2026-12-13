// 功能：功能未能确认；可见对 operator_delete 的调用。
// 名称：FUN_41bc1ade
// 地址：0x41bc1ade
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41bc1ade(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  FUN_41aefef0();
  operator_delete(param_1);
  return;
}
