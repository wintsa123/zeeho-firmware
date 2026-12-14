// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strcmp、av_stristart、FUN_000a4360、memset、strstr，使用字符串 "WWW-Authenticate"，并访问全局量 LAB_00046a08_1，根据条件分支处理。
// 名称：FUN_00046a60
// 地址：0x46a60
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_00046a60(uint *param_1,char *param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *__haystack;
  undefined4 local_1c [2];

  iVar2 = strcmp(param_2,"WWW-Authenticate");
  if ((iVar2 == 0) || (iVar2 = strcmp(param_2,"Proxy-Authenticate"), iVar2 == 0)) {
    iVar2 = av_stristart(param_3,"Basic ",local_1c);
    if ((iVar2 != 0) && (*param_1 < 2)) {
      *param_1 = 1;
      *(undefined1 *)(param_1 + 1) = 0;
      param_1[0xd7] = 0;
      FUN_000a4360(local_1c[0],&LAB_00046a08_1,param_1);
      return;
    }
    iVar2 = av_stristart(param_3,"Digest ",local_1c);
    if ((iVar2 != 0) && (*param_1 < 3)) {
      *param_1 = 2;
      __haystack = (char *)((int)param_1 + 0x202);
      memset(param_1 + 0x33,0,0x290);
      *(undefined1 *)(param_1 + 1) = 0;
      param_1[0xd7] = 0;
      FUN_000a4360(local_1c[0],&LAB_0004693c_1,param_1);
      pcVar3 = strstr(__haystack,"auth");
      if (((pcVar3 == (char *)0x0) ||
          ((cVar1 = pcVar3[4], cVar1 != '\0' &&
           (iVar2 = av_isspace(cVar1), iVar2 == 0 && cVar1 != ',')))) ||
         ((__haystack != pcVar3 &&
          (cVar1 = pcVar3[-1], iVar2 = av_isspace(cVar1), iVar2 == 0 && cVar1 != ',')))) {
        *(undefined1 *)((int)param_1 + 0x202) = 0;
      }
      else {
        av_strlcpy(__haystack,"auth",0x1e);
      }
      iVar2 = av_strcasecmp(param_1 + 0xd3,&DAT_000b2f54);
      if (iVar2 == 0) {
        param_1[0xd7] = 1;
      }
    }
  }
  else {
    iVar2 = strcmp(param_2,"Authentication-Info");
    if (iVar2 == 0) {
      FUN_000a4360(param_3,&LAB_00046918_1,param_1);
      return;
    }
  }
  return;
}
