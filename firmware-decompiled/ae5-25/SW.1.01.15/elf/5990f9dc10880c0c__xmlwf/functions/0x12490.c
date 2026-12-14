// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 fprintf、strlen、FUN_00011d04、putc、FUN_00012138，使用字符串 "<pi target="%s" data=""。
// 名称：FUN_00012490
// 地址：0x12490
// 组件：xmlwf
// 反编译器：Ghidra 12.2

void FUN_00012490(undefined4 *param_1,char *param_2,char *param_3)

{
  size_t sVar1;
  FILE *param0;

  param0 = (FILE *)*param_1;
  fprintf(param0,"<pi target=\"%s\" data=\"",param_2);
  sVar1 = strlen(param_3);
  FUN_00011d04(param0,param_3,sVar1);
  putc(0x22,param0);
  FUN_00012138(param_1);
  fwrite("/>\n",1,3,param0);
  return;
}
