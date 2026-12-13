// 功能：功能未能确认；可见对 raise 的调用。
// 名称：FUN_00010d34
// 地址：0x10d34
// 组件：glib-compile-schemas
// 反编译器：Ghidra 12.2

void FUN_00010d34(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    raise(8);
    return;
  }
  FUN_00010b48();
  return;
}
