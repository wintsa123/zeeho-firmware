// 功能：通过表中偏移 0x34 处的函数指针转发调用。
// 名称：FUN_00038ebc
// 地址：0x38ebc
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00038ebc(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00038ec0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x34))(*(undefined4 *)(param_1 + 0x20));
  return;
}
