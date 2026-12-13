// 功能：功能未能确认；可见对 vasprintf、__android_log_print 的调用。
// 名称：printFormatLine
// 地址：0x1ba30
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::Printer::printFormatLine(char const*, ...) */

void android::Printer::printFormatLine(char *param_1,...)

{
  int iVar1;
  char *in_r1;
  undefined4 in_r2;
  undefined4 in_r3;
  undefined4 *__arg;
  char *local_1c;
  undefined4 uStack_18;
  undefined4 uStack_8;
  undefined4 uStack_4;

  __arg = &uStack_8;
  local_1c = in_r1;
  uStack_18 = in_r2;
  uStack_8 = in_r2;
  uStack_4 = in_r3;
  iVar1 = vasprintf(&local_1c,in_r1,__arg);
  if (iVar1 < 0) {
    __android_log_print(6,"Printer","%s: Failed to format string","printFormatLine",__arg);
  }
  else {
    (*(code *)**(undefined4 **)param_1)(param_1,local_1c);
    free(local_1c);
  }
  return;
}
