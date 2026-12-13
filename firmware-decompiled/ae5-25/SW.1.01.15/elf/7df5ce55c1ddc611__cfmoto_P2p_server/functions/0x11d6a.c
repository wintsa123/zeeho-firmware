// 功能：调用 fprintf 向文件流写入格式化内容。
// 名称：FUN_00011d6a
// 地址：0x11d6a
// 组件：cfmoto_P2p_server
// 反编译器：Ghidra 12.2

void FUN_00011d6a(char *param_1)

{
  ulong param3;
  pthread_t param4;

  param3 = getpid();
  param4 = pthread_self();
  fprintf(stderr,"%s pid %lu tid %lu (0x%lx)\n",param_1,param3,param4,param4);
  return;
}
