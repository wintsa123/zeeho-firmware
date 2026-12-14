// 功能：FPEXC 位 31 置位时转到 process_exception，其他情况恢复 FPEXC，将重试地址写到栈 +0x3c 并跳回 r9。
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
