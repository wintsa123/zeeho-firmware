// 功能：通过表中偏移 0x38 处的函数指针转发调用。
// 名称：FUN_0001f204
// 地址：0x1f204
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0001f204(int *param_1,undefined4 param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0001f214. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x38))(param_1,param_2,1,5);
  return;
}
