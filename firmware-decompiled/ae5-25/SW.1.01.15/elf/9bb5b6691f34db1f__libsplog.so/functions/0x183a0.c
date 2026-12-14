// 功能：实现 shellexecNotwait：处理相关业务逻辑；调用 splog::LogService::shellexecNotwait、memset、vsnprintf、pthread_create、__android_log_print，使用字符串 "fail to shellexecNotwait prtread_create! "，并访问全局量 DAT_0001bc28，根据条件分支处理。
// 名称：shellexecNotwait
// 地址：0x183a0
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

/* splog::LogService::shellexecNotwait(char const*, ...) */

undefined4 splog::LogService::shellexecNotwait(char *param_1,...)

{
  int iVar1;
  char *in_r1;
  undefined4 in_r2;
  pthread_t in_r3;
  char *__s;
  pthread_t local_24;
  undefined4 uStack_8;
  pthread_t pStack_4;

  __s = param_1 + 200;
  local_24 = in_r3;
  uStack_8 = in_r2;
  pStack_4 = in_r3;
  memset(__s,0,0x80);
  vsnprintf(__s,0x80,in_r1,&uStack_8);
  iVar1 = pthread_create(&local_24,(pthread_attr_t *)0x0,shellexe,__s);
  if (iVar1 == 0) {
    __android_log_print(6,&DAT_0001bc28,"fail to shellexecNotwait prtread_create!\n");
  }
  else {
    pthread_detach(local_24);
  }
  return 0;
}
