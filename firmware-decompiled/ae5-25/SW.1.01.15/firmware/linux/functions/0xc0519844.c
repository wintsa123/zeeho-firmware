// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：elv_latter_request
// 地址：0xc0519844
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 elv_latter_request(int param_1)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;

  UNRECOVERED_JUMPTABLE = *(code **)(**(int **)(param_1 + 0xc) + 0x34);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0xc051984c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*UNRECOVERED_JUMPTABLE)();
  return uVar1;
}
