// 功能：功能未能确认；可见对 fopen、fseek 的调用。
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
