// 功能：通过表中偏移 0x14 处的函数指针转发调用。
// 名称：pagecache_write_begin
// 地址：0xc04614f8
// 组件：Linux
// 反编译器：Ghidra 12.2

void pagecache_write_begin(undefined4 param_1,int param_2)

{
                    /* WARNING: Could not recover jumptable at 0xc0461502. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(param_2 + 0x2c) + 0x14))();
  return;
}
