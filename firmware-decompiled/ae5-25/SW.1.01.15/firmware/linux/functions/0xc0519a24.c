// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：blk_unprep_request
// 地址：0xc0519a24
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_unprep_request(int param_1)

{
  code *UNRECOVERED_JUMPTABLE;

  *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) & 0xfffeffff;
  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0x18) + 0x58);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0xc0519a34. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
