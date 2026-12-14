// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strchr、av_log、av_get_sample_fmt、FUN_0003fe9c、strtol，使用字符串 "This syntax is deprecated, use \'|\' to separ…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001f710
// 地址：0x1f710
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 FUN_0001f710(int param_1)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  undefined8 uVar8;
  longlong lVar9;

  iVar5 = *(int *)(param_1 + 0x2c);
  pcVar6 = *(char **)(iVar5 + 0x10);
  if (pcVar6 != (char *)0x0) {
    pcVar1 = strchr(pcVar6,0x2c);
    if (pcVar1 == (char *)0x0) {
      iVar7 = 0x7c;
    }
    else {
      iVar7 = 0x2c;
      av_log(param_1,0x18,"This syntax is deprecated, use \'|\' to separate %s.\n","sample format");
    }
    do {
      pcVar2 = strchr(pcVar6,iVar7);
      pcVar1 = pcVar2;
      if (pcVar2 != (char *)0x0) {
        pcVar1 = pcVar2 + 1;
        *pcVar2 = '\0';
      }
      uVar8 = av_get_sample_fmt(pcVar6);
      iVar3 = (int)uVar8;
      if (iVar3 == -1) {
        av_log(param_1,0x10,"Error parsing sample format: %s.\n",pcVar6);
        return 0xffffffea;
      }
      FUN_0003fe9c(iVar5 + 4,(int)((ulonglong)uVar8 >> 0x20),iVar3,iVar3 >> 0x1f);
      pcVar6 = pcVar1;
    } while (pcVar1 != (char *)0x0);
  }
  pcVar6 = *(char **)(iVar5 + 0x14);
  if (pcVar6 != (char *)0x0) {
    pcVar1 = strchr(pcVar6,0x2c);
    if (pcVar1 == (char *)0x0) {
      iVar7 = 0x7c;
    }
    else {
      iVar7 = 0x2c;
      av_log(param_1,0x18,"This syntax is deprecated, use \'|\' to separate %s.\n","sample rate");
    }
    do {
      pcVar2 = strchr(pcVar6,iVar7);
      pcVar1 = pcVar2;
      if (pcVar2 != (char *)0x0) {
        pcVar1 = pcVar2 + 1;
        *pcVar2 = '\0';
      }
      lVar4 = strtol(pcVar6,(char **)0x0,0);
      if (lVar4 < 1) {
        av_log(param_1,0x10,"Error parsing sample rate: %s.\n",pcVar6);
        return 0xffffffea;
      }
      FUN_0003fe9c(iVar5 + 8);
      pcVar6 = pcVar1;
    } while (pcVar1 != (char *)0x0);
  }
  pcVar6 = *(char **)(iVar5 + 0x18);
  if (pcVar6 != (char *)0x0) {
    pcVar1 = strchr(pcVar6,0x2c);
    if (pcVar1 == (char *)0x0) {
      iVar7 = 0x7c;
    }
    else {
      iVar7 = 0x2c;
      av_log(param_1,0x18,"This syntax is deprecated, use \'|\' to separate %s.\n","channel layout")
      ;
    }
    do {
      pcVar2 = strchr(pcVar6,iVar7);
      pcVar1 = pcVar2;
      if (pcVar2 != (char *)0x0) {
        pcVar1 = pcVar2 + 1;
        *pcVar2 = '\0';
      }
      lVar9 = av_get_channel_layout(pcVar6);
      if (lVar9 == 0) {
        av_log(param_1,0x10,"Error parsing channel layout: %s.\n",pcVar6);
        return 0xffffffea;
      }
      FUN_0003fef0(iVar5 + 0xc);
      pcVar6 = pcVar1;
    } while (pcVar1 != (char *)0x0);
  }
  return 0;
}
