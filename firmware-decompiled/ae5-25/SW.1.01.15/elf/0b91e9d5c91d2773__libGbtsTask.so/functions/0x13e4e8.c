// 功能：通过表中偏移 0xcc 处的函数指针转发调用。
// 名称：FUN_0013e4e8
// 地址：0x13e4e8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0013e510) */

void FUN_0013e4e8(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0013e50e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0xcc))(*(undefined4 *)(param_1 + 0xd0));
  return;
}
