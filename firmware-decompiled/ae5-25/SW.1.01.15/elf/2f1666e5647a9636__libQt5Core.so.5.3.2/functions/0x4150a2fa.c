// 功能：功能未能确认；可见对 operator_delete 的调用。
// 名称：FUN_4150a2fa
// 地址：0x4150a2fa
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4150a2fa(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  FUN_4150a2e6();
  operator_delete(param_1);
  return;
}
