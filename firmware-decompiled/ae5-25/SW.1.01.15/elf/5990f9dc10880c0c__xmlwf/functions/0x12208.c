// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 fprintf、fwrite、strlen、FUN_00011d04、putc，使用字符串 "<entity name="%s""，根据条件分支处理。
// 名称：FUN_00012208
// 地址：0x12208
// 组件：xmlwf
// 反编译器：Ghidra 12.2

void FUN_00012208(undefined4 *param_1,char *param_2,undefined4 param_3,int param_4,
                 undefined4 param_5,undefined4 param_6,char *param_7,char *param_8,char *param_9)

{
  char *__ptr;
  size_t sVar1;
  FILE *param0;

  param0 = (FILE *)*param_1;
  if (param_4 == 0) {
    if (param_9 == (char *)0x0) {
      fprintf(param0,"<entity name=\"%s\"",param_2);
      if (param_8 != (char *)0x0) {
        fprintf(param0," public=\"%s\"",param_8);
      }
      fwrite(" system=\"",1,9,param0);
      sVar1 = strlen(param_7);
      FUN_00011d04(param0,param_7,sVar1);
      putc(0x22,param0);
    }
    else {
      fprintf(param0,"<entity name=\"%s\"",param_2);
      if (param_8 != (char *)0x0) {
        fprintf(param0," public=\"%s\"",param_8);
      }
      fwrite(" system=\"",1,9,param0);
      sVar1 = strlen(param_7);
      FUN_00011d04(param0,param_7,sVar1);
      putc(0x22,param0);
      fprintf(param0," notation=\"%s\"",param_9);
    }
    FUN_00012138(param_1);
    sVar1 = 3;
    __ptr = "/>\n";
  }
  else {
    fprintf(param0,"<entity name=\"%s\"",param_2);
    FUN_00012138(param_1);
    putc(0x3e,param0);
    FUN_00011d04(param0,param_4,param_5);
    sVar1 = 0xb;
    __ptr = "</entity/>\n";
  }
  fwrite(__ptr,1,sVar1,param0);
  return;
}
