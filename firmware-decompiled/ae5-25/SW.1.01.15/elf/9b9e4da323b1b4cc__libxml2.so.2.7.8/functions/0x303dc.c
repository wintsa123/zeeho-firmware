// 功能：实现 xmlParserPrintFileInfo：输出日志或调试信息；调用 __xmlGenericError、__xmlGenericErrorContext，使用字符串 "Entity: line %d:"，根据条件分支处理，读写参数对象字段。
// 名称：xmlParserPrintFileInfo
// 地址：0x303dc
// 组件：libxml2.so.2.7.8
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
                    /* WARNING: Could not recover jumptable at 0x0003041a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE_00)(*puVar1,"Entity: line %d: ",*(undefined4 *)(param_1 + 0x1c));
    return;
  }
  puVar1 = (undefined4 *)__xmlGenericError();
  UNRECOVERED_JUMPTABLE_00 = (code *)*puVar1;
  puVar1 = (undefined4 *)__xmlGenericErrorContext();
                    /* WARNING: Could not recover jumptable at 0x00030400. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE_00)
            (*puVar1,"%s:%d: ",*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x1c));
  return;
}
