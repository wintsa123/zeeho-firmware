// 功能：实现 shellexecute：处理相关业务逻辑；调用 splog::LogService::shellexecute、memset、vsnprintf、system、__android_log_print，使用字符串 "system error! "，并访问全局量 DAT_0001bc28，根据条件分支处理。
// 名称：shellexecute
// 地址：0x182e8
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

/* splog::LogService::shellexecute(char const*, ...) */

undefined4 splog::LogService::shellexecute(char *param_1,...)

{
  uint uVar1;
  int *piVar2;
  char *pcVar3;
  char *in_r1;
  undefined4 in_r2;
  undefined4 in_r3;
  uint uVar4;
  char local_120 [260];
  undefined4 uStack_8;
  undefined4 uStack_4;

  local_120[0] = '\0';
  local_120[1] = '\0';
  local_120[2] = '\0';
  local_120[3] = '\0';
  uStack_8 = in_r2;
  uStack_4 = in_r3;
  memset(local_120 + 4,0,0xfc);
  vsnprintf(local_120,0x100,in_r1,&uStack_8);
  uVar1 = system(local_120);
  if (uVar1 == 0xffffffff) {
    __android_log_print(6,&DAT_0001bc28,"system error!\n");
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    __android_log_print(6,&DAT_0001bc28,"%s\n",pcVar3);
  }
  else {
    uVar4 = (uVar1 & 0xffff) >> 8;
    if ((uVar1 & 0x7f) == 0) {
      if (uVar4 == 0) {
        return 0;
      }
      pcVar3 = "shellexecute run script fail,exit code:%d\n";
    }
    else {
      pcVar3 = "shellexecute fork shell fail ,exit code:%d\n";
    }
    __android_log_print(6,&DAT_0001bc28,pcVar3,uVar4);
  }
  return 0xffffffff;
}
