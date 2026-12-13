// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_0012af20
// 地址：0x12af20
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0012af20(undefined4 param_1,uint param_2,undefined4 param_3,code *UNRECOVERED_JUMPTABLE)

{
  bool bVar1;
  uint unaff_r5;
  int *in_stack_00000014;
  int in_stack_0000001c;

  bVar1 = (unaff_r5 & 0x800) == 0;
  if (!bVar1 && UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0012af48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(unaff_r5 << 0x15,param_2 >> 0xf,(uint)bVar1 * -0x10000);
    return;
  }
  if (in_stack_0000001c != *in_stack_00000014) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  __android_log_print(6,&DAT_002fd634,"hf err connection:%d");
  return;
}
