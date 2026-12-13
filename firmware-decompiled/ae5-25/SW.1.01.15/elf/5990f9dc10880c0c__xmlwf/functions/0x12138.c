// 功能：功能未能确认；可见对 XML_GetBase、XML_GetCurrentByteIndex 的调用。
// 名称：FUN_00012138
// 地址：0x12138
// 组件：xmlwf
// 反编译器：Ghidra 12.2

void FUN_00012138(undefined4 *param_1)

{
  char *param2;
  long param2_00;
  int param3;
  ulong param4;
  ulong param5;
  FILE *param0;

  param2 = (char *)XML_GetBase();
  if (param2 != (char *)0x0) {
    fprintf((FILE *)*param_1," uri=\"%s\"",param2);
  }
  param0 = (FILE *)*param_1;
  param2_00 = XML_GetCurrentByteIndex(param_1);
  param3 = XML_GetCurrentByteCount(param_1);
  param4 = XML_GetCurrentLineNumber(param_1);
  param5 = XML_GetCurrentColumnNumber(param_1);
  fprintf(param0," byte=\"%ld\" nbytes=\"%d\" \t\t\t line=\"%lu\" col=\"%lu\"",param2_00,param3,
          param4,param5);
  return;
}
