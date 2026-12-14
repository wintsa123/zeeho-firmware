// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_strlcpy、strstr、strchr、strrchr、av_strstart，使用字符串 "://"，并访问全局量 LAB_0009c254，根据条件分支处理。
// 名称：FUN_0009c140
// 地址：0x9c140
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_0009c140(char *param_1,undefined4 param_2,char *param_3,char *param_4)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;

  if (param_3 == (char *)0x0) {
code_r0x0001e2a4:
    av_strlcpy(param_1,param_4,param_2,param_4);
    return;
  }
  pcVar1 = strstr(param_3,"://");
  pcVar3 = param_4;
  if (pcVar1 == (char *)0x0) {
    pcVar1 = strstr(param_4,"://");
    if ((pcVar1 != (char *)0x0) || (*param_4 == '/')) goto code_r0x0001e2a4;
  }
  else {
    if (*param_4 == '/') {
      if (param_3 != param_1) {
        av_strlcpy(param_1,param_3,param_2);
      }
      pcVar1 = strstr(param_1,"://");
      if (pcVar1 != (char *)0x0) {
        if (param_4[1] == '/') {
          pcVar1[1] = '\0';
        }
        else {
          pcVar1 = strchr(pcVar1 + 3,0x2f);
          if (pcVar1 != (char *)0x0) {
            *pcVar1 = '\0';
          }
        }
      }
      goto LAB_0009c254;
    }
    pcVar1 = strstr(param_4,"://");
    if (pcVar1 != (char *)0x0) goto code_r0x0001e2a4;
  }
  if (param_3 != param_1) {
    av_strlcpy(param_1,param_3,param_2);
  }
  pcVar1 = strchr(param_1,0x3f);
  if (pcVar1 != (char *)0x0) {
    *pcVar1 = '\0';
  }
  if (*param_4 != '?') {
    pcVar1 = strrchr(param_1,0x2f);
    if (pcVar1 == (char *)0x0) {
      *param_1 = '\0';
      av_strstart(param_4,&DAT_000bba84,0);
    }
    else {
      pcVar1[1] = '\0';
      while( true ) {
        iVar2 = av_strstart(pcVar3,&DAT_000bba84,0);
        if (pcVar1 == (char *)0x0 || iVar2 == 0) break;
        *pcVar1 = '\0';
        pcVar1 = strrchr(param_1,0x2f);
        if (pcVar1 == (char *)0x0) {
          if (((*param_1 == '.') && (param_1[1] == '.')) && (param_1[2] == '\0')) {
LAB_0009c272:
            av_strlcat(param_1,&DAT_000ca7f0,param_2);
            break;
          }
          *param_1 = '\0';
        }
        else {
          if (((pcVar1[1] == '.') && (pcVar1[2] == '.')) && (pcVar1[3] == '\0')) goto LAB_0009c272;
          pcVar1[1] = '\0';
        }
        pcVar3 = pcVar3 + 3;
      }
    }
  }
LAB_0009c254:
  av_strlcat(param_1,pcVar3,param_2,param_4);
  return;
}
