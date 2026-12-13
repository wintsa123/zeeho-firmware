// 功能：将调用转交给 FUN_00011b10，不传入参数。
// 名称：_DT_INIT
// 地址：0x11074
// 组件：dbus-send
// 反编译器：Ghidra 12.2

void _DT_INIT(void)

{
  FUN_00011b10();
  return;
}
