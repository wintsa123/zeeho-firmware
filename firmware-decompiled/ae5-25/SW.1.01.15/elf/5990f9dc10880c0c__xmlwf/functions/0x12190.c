// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 fprintf、fwrite、strlen、FUN_00011d04、putc，使用字符串 "<notation name="%s""，根据条件分支处理。
// 名称：FUN_00012190
// 地址：0x12190
// 组件：xmlwf
// 反编译器：Ghidra 12.2

void FUN_00012190(undefined4 *param_1,char *param_2,undefined4 param_3,char *param_4,char *param_5)

{
  size_t sVar1;
  FILE *param0;

  param0 = (FILE *)*param_1;
  fprintf(param0,"<notation name=\"%s\"",param_2);
  if (param_5 != (char *)0x0) {
    fprintf(param0," public=\"%s\"",param_5);
  }
  if (param_4 != (char *)0x0) {
    fwrite(" system=\"",1,9,param0);
    sVar1 = strlen(param_4);
    FUN_00011d04(param0,param_4,sVar1);
    putc(0x22,param0);
  }
  FUN_00012138(param_1);
  fwrite("/>\n",1,3,param0);
  return;
}
