// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 fopen、printf、fseek、ftell、rewind，使用字符串 "rb"，根据条件分支处理，返回处理结果。
// 名称：FUN_0001186c
// 地址：0x1186c
// 组件：eggplayer
// 反编译器：Ghidra 12.2

long FUN_0001186c(char *param_1)

{
  FILE *__stream;
  long param2;

  __stream = fopen(param_1,"rb");
  if (__stream == (FILE *)0x0) {
    printf("pFile NULL");
    return -1;
  }
  fseek(__stream,0,2);
  param2 = ftell(__stream);
  rewind(__stream);
  fclose(__stream);
  printf("file name :%s , size %d",param_1,param2);
  return param2;
}
