// 功能：功能未能确认；可见对 raise 的调用。
// 名称：FUN_0000d8e0
// 地址：0xd8e0
// 组件：glib-compile-resources
// 反编译器：Ghidra 12.2

void FUN_0000d8e0(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    raise(8);
    return;
  }
  FUN_0000d6f4();
  return;
}
