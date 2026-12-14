// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 fprintf，使用字符串 "[AST][INF]ID3V1, title:%s "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00012f00
// 地址：0x12f00
// 组件：as_spaudiotrack
// 反编译器：Ghidra 12.2

undefined4 FUN_00012f00(int param_1)

{
  *(undefined1 *)(param_1 + 0x68) = 0;
  *(undefined1 *)(param_1 + 0x86) = 0;
  *(undefined1 *)(param_1 + 0xa4) = 0;
  *(undefined1 *)(param_1 + 0xa8) = 0;
  *(undefined1 *)(param_1 + 0xc4) = 0;
  if (((*(char *)(param_1 + 0x48) == 'T') && (*(char *)(param_1 + 0x49) == 'A')) &&
     (*(char *)(param_1 + 0x4a) == 'G')) {
    fprintf(stdout,"[AST][INF]ID3V1, title:%s\n",(char *)(param_1 + 0x4b));
    fprintf(stdout,"[AST][INF]ID3V1, artist:%s\n",(char *)(param_1 + 0x69));
    fprintf(stdout,"[AST][INF]ID3V1, album:%s\n",(char *)(param_1 + 0x87));
    fprintf(stdout,"[AST][INF]ID3V1, year:%s\n",(char *)(param_1 + 0xa5));
    fprintf(stdout,"[AST][INF]ID3V1, comment:%s\n",(char *)(param_1 + 0xa9));
    fprintf(stdout,"[AST][INF]ID3V1, track:%d\n",(uint)*(byte *)(param_1 + 0xc6));
    fprintf(stdout,"[AST][INF]ID3V1, genre:%d\n",(uint)*(byte *)(param_1 + 199));
    return 1;
  }
  fprintf(stdout,"[AST][ERR]Mismatched \'TAG\' chunk:%c%c%c\n",*(uchar *)(param_1 + 0x48),
          *(uchar *)(param_1 + 0x49),*(uchar *)(param_1 + 0x4a));
  return 0;
}
