// 功能：实现 av_url_split：复制、移动或整理数据；调用 strchr、av_strlcpy、strlen、strtol，操作全局量 LAB_0001e2a0、LAB_000a3f28，根据条件分支处理，包含循环遍历。
// 名称：av_url_split
// 地址：0xa3e88
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void av_url_split(undefined1 *param_1,int param_2,undefined1 *param_3,int param_4,
                 undefined1 *param_5,char *param_6,long *param_7,undefined1 *param_8,char *param_9,
                 char *param_10)

{
  char *pcVar1;
  char *pcVar2;
  size_t sVar3;
  long lVar4;
  int iVar5;
  char *pcVar6;

  if (param_7 != (long *)0x0) {
    *param_7 = -1;
  }
  if (0 < param_2) {
    *param_1 = 0;
  }
  if (0 < param_4) {
    *param_3 = 0;
  }
  if (0 < (int)param_6) {
    *param_5 = 0;
  }
  if (0 < (int)param_9) {
    *param_8 = 0;
  }
  pcVar1 = strchr(param_10,0x3a);
  if (pcVar1 == (char *)0x0) {
    param_5 = param_8;
    goto LAB_0001e2a0;
  }
  pcVar6 = pcVar1 + 1;
  iVar5 = (int)pcVar6 - (int)param_10;
  if (param_2 <= (int)pcVar6 - (int)param_10) {
    iVar5 = param_2;
  }
  av_strlcpy(param_1,param_10,iVar5);
  if ((pcVar1[1] == '/') && (pcVar6 = pcVar1 + 2, pcVar1[2] == '/')) {
    pcVar6 = pcVar1 + 3;
  }
  pcVar1 = strchr(pcVar6,0x2f);
  pcVar2 = strchr(pcVar6,0x3f);
  if (pcVar1 == (char *)0x0) {
    if (pcVar2 != (char *)0x0) {
      pcVar1 = pcVar2;
      goto LAB_000a3f28;
    }
    sVar3 = strlen(pcVar6);
    pcVar1 = pcVar6 + sVar3;
  }
  else {
    if ((pcVar2 != (char *)0x0) && (pcVar2 <= pcVar1)) {
      pcVar1 = pcVar2;
    }
LAB_000a3f28:
    av_strlcpy(param_8,pcVar1,param_9);
  }
  param_10 = pcVar6;
  if (pcVar6 != pcVar1) {
    while (pcVar2 = strchr(param_10,0x40), pcVar2 != (char *)0x0 && pcVar2 < pcVar1) {
      iVar5 = (int)(pcVar2 + 1) - (int)pcVar6;
      if (param_4 <= iVar5) {
        iVar5 = param_4;
      }
      av_strlcpy(param_3,pcVar6,iVar5);
      param_10 = pcVar2 + 1;
    }
    if ((*param_10 == '[') &&
       (pcVar6 = strchr(param_10,0x5d), pcVar6 != (char *)0x0 && pcVar6 < pcVar1)) {
      pcVar1 = pcVar6 + -(int)param_10;
      if ((int)param_6 <= (int)(pcVar6 + -(int)param_10)) {
        pcVar1 = param_6;
      }
      av_strlcpy(param_5,param_10 + 1,pcVar1);
      if (param_7 != (long *)0x0 && pcVar6[1] == ':') {
        lVar4 = strtol(pcVar6 + 2,(char **)0x0,10);
        *param_7 = lVar4;
      }
    }
    else {
      pcVar6 = strchr(param_10,0x3a);
      if (pcVar6 == (char *)0x0 || pcVar1 <= pcVar6) {
        param_9 = pcVar1 + (1 - (int)param_10);
        if ((int)param_6 <= (int)(pcVar1 + (1 - (int)param_10))) {
          param_9 = param_6;
        }
LAB_0001e2a0:
        av_strlcpy(param_5,param_10,param_9);
        return;
      }
      pcVar6 = pcVar6 + 1;
      pcVar1 = pcVar6 + -(int)param_10;
      if ((int)param_6 <= (int)(pcVar6 + -(int)param_10)) {
        pcVar1 = param_6;
      }
      av_strlcpy(param_5,param_10,pcVar1);
      if (param_7 != (long *)0x0) {
        lVar4 = strtol(pcVar6,(char **)0x0,10);
        *param_7 = lVar4;
      }
    }
  }
  return;
}
