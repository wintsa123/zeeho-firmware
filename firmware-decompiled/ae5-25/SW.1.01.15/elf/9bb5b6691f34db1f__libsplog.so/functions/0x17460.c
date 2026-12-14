// 功能：实现 shellexe：处理相关业务逻辑；调用 splog::LogService::shellexe、system、__android_log_print、__errno_location、strerror，使用字符串 "system error! "，并访问全局量 DAT_0001bc28，根据条件分支处理。
// 名称：shellexe
// 地址：0x17460
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

/* splog::LogService::shellexe(void*) */

undefined4 splog::LogService::shellexe(void *param_1)

{
  uint uVar1;
  int *piVar2;
  char *pcVar3;
  char *pcVar4;

  uVar1 = system(param_1);
  if (uVar1 == 0xffffffff) {
    __android_log_print(6,&DAT_0001bc28,"system error!\n");
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    pcVar4 = "%s\n";
  }
  else {
    pcVar3 = (char *)((uVar1 & 0xffff) >> 8);
    if ((uVar1 & 0x7f) == 0) {
      if (pcVar3 == (char *)0x0) {
        return 0;
      }
      pcVar4 = "shellexe run script fail,exit code:%d\n";
    }
    else {
      pcVar4 = "shellexe fork shell fail ,exit code:%d\n";
    }
  }
  __android_log_print(6,&DAT_0001bc28,pcVar4,pcVar3);
  return 0;
}
