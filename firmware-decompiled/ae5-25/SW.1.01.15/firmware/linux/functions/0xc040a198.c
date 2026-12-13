// 功能：功能未能确认；可见将 param_1 写入 param_1 偏移 4 处的操作。
// 名称：vfp_current_hw_state_address
// 地址：0xc040a198
// 组件：Linux
// 反编译器：Ghidra 12.2

void vfp_current_hw_state_address(int param_1,undefined4 param_2)

{
  undefined4 unaff_r7;

  *(int *)(param_1 + 4) = param_1;
  *(int *)param_1 = param_1;
  *(undefined4 *)(param_1 + 4) = param_2;
  *(undefined4 *)(param_1 + 8) = unaff_r7;
                    /* WARNING: Could not recover jumptable at 0xc040a1a2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&UNK_c040a1a4 + param_1 * 8))();
  return;
}
