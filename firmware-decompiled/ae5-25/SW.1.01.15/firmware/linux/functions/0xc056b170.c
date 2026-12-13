// 功能：通过表中偏移 0x30 处的函数指针转发调用。
// 名称：_TimerFunction
// 地址：0xc056b170
// 组件：Linux
// 反编译器：Ghidra 12.2

void _TimerFunction(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0xc056b174. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x30))(*(undefined4 *)(param_1 + 0x34));
  return;
}
