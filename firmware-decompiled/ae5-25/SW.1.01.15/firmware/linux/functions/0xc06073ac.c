// 功能：通过表中偏移 0xc 处的函数指针转发调用。
// 名称：hidinput_close
// 地址：0xc06073ac
// 组件：Linux
// 反编译器：Ghidra 12.2

void hidinput_close(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0xc06073b6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(*(int *)(param_1 + 0x1d4) + 0xdc4) + 0xc))();
  return;
}
