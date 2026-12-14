// 功能：实现 printFormatLine：转换、编码或序列化数据；调用 android::Printer::printFormatLine、vasprintf、__android_log_print、free，使用字符串 "Printer"，根据条件分支处理，返回处理结果。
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
