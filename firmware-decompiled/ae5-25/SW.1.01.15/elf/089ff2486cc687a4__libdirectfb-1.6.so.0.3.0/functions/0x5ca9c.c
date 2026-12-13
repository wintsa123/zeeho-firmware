// 功能：通过表中偏移 0x4c 处的函数指针转发调用。
// 名称：dfb_system_auxram_length
// 地址：0x5ca9c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_system_auxram_length(void)

{
                    /* WARNING: Could not recover jumptable at 0x0005caa6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_000c0efc + 0x4c))();
  return;
}
