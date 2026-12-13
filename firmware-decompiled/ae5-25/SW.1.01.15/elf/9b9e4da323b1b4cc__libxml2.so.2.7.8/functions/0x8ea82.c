// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：xmlUCSIsBlock
// 地址：0x8ea82
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlUCSIsBlock(undefined4 param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined4 uVar1;

  UNRECOVERED_JUMPTABLE = (code *)FUN_0008e768(&DAT_000d6894);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x0008ea9c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*UNRECOVERED_JUMPTABLE)(param_1);
  return uVar1;
}
