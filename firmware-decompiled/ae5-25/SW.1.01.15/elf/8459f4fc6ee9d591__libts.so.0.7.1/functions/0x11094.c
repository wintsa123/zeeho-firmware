// 功能：通过表中偏移 4 处的函数指针转发调用。
// 名称：ts_read_raw_mt
// 地址：0x11094
// 组件：libts.so.0.7.1
// 反编译器：Ghidra 12.2

void ts_read_raw_mt(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x000110a2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(*(int *)(param_1 + 8) + 0xc) + 4))();
  return;
}
