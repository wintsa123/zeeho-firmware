// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __xmlGenericError、__xmlGenericErrorContext，使用字符串 "Memory tag error occurs :%p \t bye "，反编译提示：可见间接跳转，跳转表未能完全还原。
// 名称：FUN_00049424
// 地址：0x49424
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_00049424(undefined4 param_1)

{
  undefined4 *puVar1;
  code *UNRECOVERED_JUMPTABLE;

  puVar1 = (undefined4 *)__xmlGenericError();
  UNRECOVERED_JUMPTABLE = (code *)*puVar1;
  puVar1 = (undefined4 *)__xmlGenericErrorContext();
                    /* WARNING: Could not recover jumptable at 0x00049440. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(*puVar1,"Memory tag error occurs :%p \n\t bye\n",param_1);
  return;
}
