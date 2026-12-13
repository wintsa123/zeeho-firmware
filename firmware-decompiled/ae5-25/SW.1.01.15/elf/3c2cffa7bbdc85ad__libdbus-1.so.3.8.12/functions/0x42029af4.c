// 功能：通过表中偏移 8 处的函数指针转发调用。
// 名称：dbus_timeout_handle
// 地址：0x42029af4
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void dbus_timeout_handle(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x42029af8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 8))(*(undefined4 *)(param_1 + 0xc));
  return;
}
