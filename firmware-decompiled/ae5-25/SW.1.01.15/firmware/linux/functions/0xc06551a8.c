// 功能：通过表中偏移 0x2c 处的函数指针转发调用。
// 名称：dst_output
// 地址：0xc06551a8
// 组件：Linux
// 反编译器：Ghidra 12.2

void dst_output(undefined4 param_1,undefined4 param_2,int param_3)

{
                    /* WARNING: Could not recover jumptable at 0xc06551b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((*(uint *)(param_3 + 0x48) & 0xfffffffe) + 0x2c))();
  return;
}
