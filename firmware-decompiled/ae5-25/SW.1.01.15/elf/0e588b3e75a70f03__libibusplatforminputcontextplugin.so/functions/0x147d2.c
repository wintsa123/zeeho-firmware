// 功能：功能未能确认；可见对 operator_delete 的调用。
// 名称：FUN_000147d2
// 地址：0x147d2
// 组件：libibusplatforminputcontextplugin.so
// 反编译器：Ghidra 12.2

void FUN_000147d2(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  FUN_000147b4();
  operator_delete(param_1);
  return;
}
