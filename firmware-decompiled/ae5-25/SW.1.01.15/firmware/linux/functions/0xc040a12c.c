// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：vfp_hw_state_valid
// 地址：0xc040a12c
// 组件：Linux
// 反编译器：Ghidra 12.2

void vfp_hw_state_valid(undefined4 param_1,uint param_2)

{
  code *UNRECOVERED_JUMPTABLE;

  if ((param_2 & 0x80000000) == 0) {
                    /* WARNING: Could not recover jumptable at 0xc040a13c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
  VFP_bounce();
  return;
}
