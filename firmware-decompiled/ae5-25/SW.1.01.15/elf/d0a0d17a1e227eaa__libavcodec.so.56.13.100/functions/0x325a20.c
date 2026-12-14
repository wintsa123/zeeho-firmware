// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 av_bprint_init、av_bprint_finalize、strncmp、av_bprintf、av_bprint_chars，使用字符串 "[br]"，并访问全局量 LAB_00325ab2，根据条件分支处理。
// 名称：FUN_00325a20
// 地址：0x325a20
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_00325a20(undefined4 param_1,int param_2,uint *param_3,int param_4)

{
  char *pcVar1;
  int iVar2;
  char *__s1;
  char cVar3;
  undefined1 auStack_428 [1028];

  __s1 = *(char **)(param_4 + 0x18);
  av_bprint_init(auStack_428,0,0xffffffff);
  if ((__s1 == (char *)0x0) || (*(int *)(param_4 + 0x1c) < 1)) {
    av_bprint_finalize(auStack_428,0);
  }
  else {
    cVar3 = *__s1;
    while (cVar3 != '\0') {
      while (iVar2 = strncmp(__s1,"[br]",4), iVar2 != 0) {
        if (cVar3 == '\n') {
          if (__s1[1] == '\0') goto LAB_00325ab2;
          av_bprintf(auStack_428,&DAT_0051b624);
          cVar3 = __s1[1];
        }
        else {
          if (cVar3 != '\r') {
            av_bprint_chars(auStack_428,cVar3,1);
          }
          cVar3 = __s1[1];
        }
        __s1 = __s1 + 1;
        if (cVar3 == '\0') goto LAB_00325ab2;
      }
      av_bprintf(auStack_428,&DAT_0051b624);
      pcVar1 = __s1 + 4;
      __s1 = __s1 + 4;
      cVar3 = *pcVar1;
    }
LAB_00325ab2:
    iVar2 = FUN_0008d680(param_2,auStack_428,*(undefined4 *)(param_4 + 8),
                         *(undefined4 *)(param_4 + 0x30));
    av_bprint_finalize(auStack_428,0);
    if (iVar2 < 0) {
      return iVar2;
    }
  }
  *param_3 = (uint)(*(int *)(param_2 + 0xc) != 0);
  return *(int *)(param_4 + 0x1c);
}
