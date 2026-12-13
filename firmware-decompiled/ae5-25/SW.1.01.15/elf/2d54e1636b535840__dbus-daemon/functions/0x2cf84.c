// 功能：通过表中偏移 8 处的函数指针转发调用。
// 名称：FUN_0002cf84
// 地址：0x2cf84
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0002cf84(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0002cf88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 8))(*(undefined4 *)(param_1 + 0xc));
  return;
}
