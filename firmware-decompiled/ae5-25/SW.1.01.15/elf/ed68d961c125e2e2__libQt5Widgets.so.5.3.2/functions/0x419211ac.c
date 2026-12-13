// 功能：功能未能确认；可见对 operator_delete 的调用。
// 名称：FUN_419211ac
// 地址：0x419211ac
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_419211ac(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  FUN_4192115c();
  operator_delete(param_1);
  return;
}
