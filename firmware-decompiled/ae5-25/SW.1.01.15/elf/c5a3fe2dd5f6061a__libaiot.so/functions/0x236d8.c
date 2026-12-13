// 功能：通过表中偏移 0x10 处的函数指针转发调用。
// 名称：FUN_000236d8
// 地址：0x236d8
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void FUN_000236d8(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x000236e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x10))(*(undefined4 *)(param_1 + 0x14));
  return;
}
