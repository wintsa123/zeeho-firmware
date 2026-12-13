// 功能：功能未能确认；可见对 operator_delete 的调用。
// 名称：FUN_0003c4f6
// 地址：0x3c4f6
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_0003c4f6(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  FUN_00022f08((int)param_1 + 8);
  FUN_00022f08((int)param_1 + 4);
  operator_delete(param_1);
  return;
}
