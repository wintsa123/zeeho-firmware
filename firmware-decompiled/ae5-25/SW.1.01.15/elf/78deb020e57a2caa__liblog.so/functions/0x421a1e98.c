// 功能：实现 android_log_formatLogLine：转换、编码或序列化数据；调用 localtime_r、strftime、FUN_421a2e98、snprintf、c，使用字符串 "tests complete "，并访问全局量 LAB_421a1f64，按多分支选择处理路径。
// 名称：android_log_formatLogLine
// 地址：0x421a1e98
// 组件：liblog.so
// 反编译器：Ghidra 12.2

char * android_log_formatLogLine
                 (int param_1,char *param_2,uint param_3,time_t *param_4,int *param_5)

{
  char cVar1;
  tm *__tp;
  char *pcVar2;
  size_t __size;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 extraout_r2;
  int iVar6;
  char *pcVar7;
  uchar param3;
  undefined4 extraout_r3;
  int iVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  char *pcVar12;
  undefined4 uVar13;
  ulonglong param4;
  ulonglong param3_00;
  char acStack_17c [32];
  tm tStack_15c;
  char local_130 [128];
  char acStack_b0 [132];

  if (param_4[4] - 2U < 7) {
    uVar9 = (uint)(byte)"tests complete\n"[param_4[4] + 0xe];
  }
  else {
    uVar9 = 0x3f;
  }
  __tp = localtime_r(param_4,&tStack_15c);
  strftime(acStack_17c,0x20,"%m-%d %H:%M:%S",__tp);
  uVar4 = (undefined4)((ulonglong)*(undefined8 *)(param_4 + 2) >> 0x20);
  uVar13 = (undefined4)*(undefined8 *)(param_4 + 2);
  FUN_421a2e98(uVar13,uVar4,1000000000,0);
  param4 = FUN_421a2e98(extraout_r2,extraout_r3,1000,0);
  param3_00 = FUN_421a2e98(uVar13,uVar4,1000000000,0);
  param3 = (uchar)uVar9;
  switch(*(undefined4 *)(param_1 + 8)) {
  case 2:
    uVar9 = snprintf(local_130,0x80,"%c(%5d) ",uVar9,param_4[5]);
    uVar10 = snprintf(acStack_b0,0x80,"  (%s)\n",(char *)param_4[7]);
    goto LAB_421a1f64;
  case 3:
    uVar9 = snprintf(local_130,0x80,"%c/%-8s: ",param3,(char *)param_4[7]);
    break;
  case 4:
    uVar9 = snprintf(local_130,0x80,"%c(%5d:%5d) ",param3,param_4[5],param_4[6]);
    break;
  case 5:
    uVar9 = 0;
    local_130[0] = '\0';
    break;
  case 6:
    uVar9 = snprintf(local_130,0x80,"[%5llu.%06llu] %s.%03ld %c/%-8s(%5d): ",param3_00,param4,
                     acStack_17c,param_4[1] / 1000000,param3,(char *)param_4[7],param_4[5]);
    break;
  case 7:
    uVar9 = snprintf(local_130,0x80,"[%5llu.%06llu] %s.%03ld %5d %5d %c %-8s: ",param3_00,param4,
                     acStack_17c,param_4[1] / 1000000,param_4[5],param_4[6],param3,
                     (char *)param_4[7]);
    break;
  case 8:
    uVar10 = 2;
    bVar11 = true;
    uVar9 = snprintf(local_130,0x80,"[%5llu.%06llu %s.%03ld %5d:%5d %c/%-8s ]\n",param3_00,param4,
                     acStack_17c,param_4[1] / 1000000,param_4[5],param_4[6],param3,
                     (char *)param_4[7]);
    strcpy(acStack_b0,"\n\n");
    goto LAB_421a2048;
  default:
    uVar9 = snprintf(local_130,0x80,"%c/%-8s(%5d): ",param3,(char *)param_4[7],param_4[5]);
  }
  strcpy(acStack_b0,"\n");
  uVar10 = 1;
LAB_421a1f64:
  bVar11 = false;
LAB_421a2048:
  iVar5 = param_4[8];
  if (0x7e < uVar9) {
    uVar9 = 0x7f;
  }
  if (0x7e < uVar10) {
    uVar10 = 0x7f;
  }
  if (bVar11) {
    iVar6 = 1;
  }
  else {
    pcVar2 = (char *)param_4[9];
    iVar6 = 0;
    pcVar3 = pcVar2;
    while (pcVar3 < pcVar2 + iVar5) {
      pcVar12 = pcVar3 + 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar12;
      if (cVar1 == '\n') {
        iVar6 = iVar6 + 1;
      }
    }
    iVar8 = iVar5;
    if (pcVar2 + iVar5 < pcVar2) {
      iVar8 = 0;
    }
    if ((pcVar2 < pcVar2 + iVar8) && ((pcVar2 + iVar8)[-1] != '\n')) {
      iVar6 = iVar6 + 1;
    }
  }
  __size = iVar6 * (uVar10 + uVar9) + iVar5 + 1;
  if ((__size <= param_3) || (param_2 = malloc(__size), param_2 != (char *)0x0)) {
    *param_2 = '\0';
    if (bVar11) {
      strcat(param_2,local_130);
      strncat(param_2 + uVar9,(char *)param_4[9],param_4[8]);
      pcVar3 = strcat(param_2 + uVar9 + param_4[8],acStack_b0);
      pcVar3 = pcVar3 + uVar10;
    }
    else {
      pcVar3 = param_2;
      pcVar2 = (char *)param_4[9];
      while (pcVar2 < (char *)(param_4[9] + param_4[8])) {
        pcVar12 = pcVar2;
        do {
          pcVar7 = pcVar12 + 1;
          if (*pcVar12 == '\n') break;
          pcVar12 = pcVar7;
        } while ((char *)(param_4[9] + param_4[8]) != pcVar7);
        pcVar3 = strcat(pcVar3,local_130);
        pcVar3 = strncat(pcVar3 + uVar9,pcVar2,(int)pcVar12 - (int)pcVar2);
        pcVar3 = strcat(pcVar3 + ((int)pcVar12 - (int)pcVar2),acStack_b0);
        if (*pcVar12 == '\n') {
          pcVar12 = pcVar12 + 1;
        }
        pcVar3 = pcVar3 + uVar10;
        pcVar2 = pcVar12;
      }
    }
    if (param_5 != (int *)0x0) {
      *param_5 = (int)pcVar3 - (int)param_2;
    }
  }
  return param_2;
}
