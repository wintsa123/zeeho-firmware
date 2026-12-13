// 功能：功能未能确认；可见对 operator_delete 的调用。
// 名称：FUN_0001eae0
// 地址：0x1eae0
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

void FUN_0001eae0(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  FUN_0001c48c();
  operator_delete(param_1);
  return;
}
