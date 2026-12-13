// 功能：通过表中偏移 0x43c 处的函数指针转发调用。
// 名称：__xfrm6_output_finish
// 地址：0xc06bb944
// 组件：Linux
// 反编译器：Ghidra 12.2

void __xfrm6_output_finish(undefined4 param_1,undefined4 param_2,int param_3)

{
                    /* WARNING: Could not recover jumptable at 0xc06bb95a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(*(int *)(*(int *)((*(uint *)(param_3 + 0x48) & 0xfffffffe) + 0x24) + 0x1ec)
                       + 0x10) + 0x43c))(param_2,param_3);
  return;
}
