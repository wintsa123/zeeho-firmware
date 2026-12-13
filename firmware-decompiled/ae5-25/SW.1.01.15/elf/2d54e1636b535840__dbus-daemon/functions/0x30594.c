// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_00030594
// 地址：0x30594
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00030594(size_t param_1)

{
  if (param_1 == 0) {
    return;
  }
  malloc(param_1);
  return;
}
