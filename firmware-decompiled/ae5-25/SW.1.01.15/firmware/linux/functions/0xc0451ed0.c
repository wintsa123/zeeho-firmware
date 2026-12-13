// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：smp_call_on_cpu
// 地址：0xc0451ed0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 smp_call_on_cpu(int param_1,code *UNRECOVERED_JUMPTABLE,undefined4 param_3)

{
  undefined4 uVar1;

  if (param_1 == 0) {
                    /* WARNING: Could not recover jumptable at 0xc0451ed4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*UNRECOVERED_JUMPTABLE)(param_3);
    return uVar1;
  }
  return 0xfffffffa;
}
