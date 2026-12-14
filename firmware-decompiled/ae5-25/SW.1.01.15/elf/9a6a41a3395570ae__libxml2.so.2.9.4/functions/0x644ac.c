// 功能：实现 xmlShellPrintXPathError：输出日志或调试信息；调用 __xmlGenericError、__xmlGenericErrorContext，使用字符串 "Result"，按多分支选择处理路径，反编译提示：可见间接跳转，跳转表未能完全还原。
// 名称：xmlShellPrintXPathError
// 地址：0x644ac
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlShellPrintXPathError(undefined4 param_1,char *param_2)

{
  undefined4 *puVar1;
  code *UNRECOVERED_JUMPTABLE;

  if (param_2 == (char *)0x0) {
    param_2 = "Result";
  }
  switch(param_1) {
  case 0:
    puVar1 = (undefined4 *)__xmlGenericError();
    UNRECOVERED_JUMPTABLE = (code *)*puVar1;
    puVar1 = (undefined4 *)__xmlGenericErrorContext();
                    /* WARNING: Could not recover jumptable at 0x000644fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(*puVar1,"%s: no such node\n",param_2);
    return;
  default:
    return;
  case 2:
    puVar1 = (undefined4 *)__xmlGenericError();
    UNRECOVERED_JUMPTABLE = (code *)*puVar1;
    puVar1 = (undefined4 *)__xmlGenericErrorContext();
                    /* WARNING: Could not recover jumptable at 0x00064516. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(*puVar1,"%s is a Boolean\n",param_2);
    return;
  case 3:
    puVar1 = (undefined4 *)__xmlGenericError();
    UNRECOVERED_JUMPTABLE = (code *)*puVar1;
    puVar1 = (undefined4 *)__xmlGenericErrorContext();
                    /* WARNING: Could not recover jumptable at 0x00064530. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(*puVar1,"%s is a number\n",param_2);
    return;
  case 4:
    puVar1 = (undefined4 *)__xmlGenericError();
    UNRECOVERED_JUMPTABLE = (code *)*puVar1;
    puVar1 = (undefined4 *)__xmlGenericErrorContext();
                    /* WARNING: Could not recover jumptable at 0x0006454a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(*puVar1,"%s is a string\n",param_2);
    return;
  case 5:
    puVar1 = (undefined4 *)__xmlGenericError();
    UNRECOVERED_JUMPTABLE = (code *)*puVar1;
    puVar1 = (undefined4 *)__xmlGenericErrorContext();
                    /* WARNING: Could not recover jumptable at 0x00064564. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(*puVar1,"%s is a point\n",param_2);
    return;
  case 6:
    puVar1 = (undefined4 *)__xmlGenericError();
    UNRECOVERED_JUMPTABLE = (code *)*puVar1;
    puVar1 = (undefined4 *)__xmlGenericErrorContext();
                    /* WARNING: Could not recover jumptable at 0x0006457e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(*puVar1,"%s is a range\n",param_2);
    return;
  case 7:
    puVar1 = (undefined4 *)__xmlGenericError();
    UNRECOVERED_JUMPTABLE = (code *)*puVar1;
    puVar1 = (undefined4 *)__xmlGenericErrorContext();
                    /* WARNING: Could not recover jumptable at 0x00064598. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(*puVar1,"%s is a range\n",param_2);
    return;
  case 8:
    puVar1 = (undefined4 *)__xmlGenericError();
    UNRECOVERED_JUMPTABLE = (code *)*puVar1;
    puVar1 = (undefined4 *)__xmlGenericErrorContext();
                    /* WARNING: Could not recover jumptable at 0x000645b2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(*puVar1,"%s is user-defined\n",param_2);
    return;
  case 9:
    puVar1 = (undefined4 *)__xmlGenericError();
    UNRECOVERED_JUMPTABLE = (code *)*puVar1;
    puVar1 = (undefined4 *)__xmlGenericErrorContext();
                    /* WARNING: Could not recover jumptable at 0x000644e2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(*puVar1,"%s is an XSLT value tree\n",param_2);
    return;
  }
}
