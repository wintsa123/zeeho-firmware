// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：xmlParserPrintFileInfo
// 地址：0x331fc
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlParserPrintFileInfo(int param_1)

{
  undefined4 *puVar1;
  code *UNRECOVERED_JUMPTABLE_00;

  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 4) == 0) {
    puVar1 = (undefined4 *)__xmlGenericError();
    UNRECOVERED_JUMPTABLE_00 = (code *)*puVar1;
    puVar1 = (undefined4 *)__xmlGenericErrorContext();
                    /* WARNING: Could not recover jumptable at 0x0003323a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE_00)(*puVar1,"Entity: line %d: ",*(undefined4 *)(param_1 + 0x1c));
    return;
  }
  puVar1 = (undefined4 *)__xmlGenericError();
  UNRECOVERED_JUMPTABLE_00 = (code *)*puVar1;
  puVar1 = (undefined4 *)__xmlGenericErrorContext();
                    /* WARNING: Could not recover jumptable at 0x00033220. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE_00)
            (*puVar1,"%s:%d: ",*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x1c));
  return;
}
