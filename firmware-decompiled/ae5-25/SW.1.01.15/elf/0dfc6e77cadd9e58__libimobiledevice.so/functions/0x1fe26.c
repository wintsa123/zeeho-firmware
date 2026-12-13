// 功能：将调用转交给 internal_set_debug_level，不传入参数。
// 名称：idevice_set_debug_level
// 地址：0x1fe26
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

void idevice_set_debug_level(void)

{
  internal_set_debug_level();
  return;
}
