// 功能：功能未能确认；可见对 operator_delete 的调用。
// 名称：FUN_00015ffe
// 地址：0x15ffe
// 组件：libqnmbearer.so
// 反编译器：Ghidra 12.2

void FUN_00015ffe(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  FUN_00012fc4();
  operator_delete(param_1);
  return;
}
