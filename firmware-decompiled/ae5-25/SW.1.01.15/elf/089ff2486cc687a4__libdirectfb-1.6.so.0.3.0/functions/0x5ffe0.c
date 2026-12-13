// 功能：通过表中偏移 0x50 处的函数指针转发调用。
// 名称：dfb_wm_get_insets
// 地址：0x5ffe0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_wm_get_insets(void)

{
                    /* WARNING: Could not recover jumptable at 0x0005ffea. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(DAT_000c0f20 + 0x10) + 0x50))();
  return;
}
