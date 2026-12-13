// 功能：通过表中偏移 0x34 处的函数指针转发调用。
// 名称：dfb_system_get_accelerator
// 地址：0x5c9fc
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_system_get_accelerator(void)

{
                    /* WARNING: Could not recover jumptable at 0x0005ca06. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_000c0efc + 0x34))();
  return;
}
