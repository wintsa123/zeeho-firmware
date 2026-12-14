// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 time、getpid、localtime_r、strftime、snprintf，使用字符串 "?unknown?"，并访问全局量 PTR_s_Verbose_421b3f00，按多分支选择处理路径。
// 名称：FUN_421a2720
// 地址：0x421a2720
// 组件：liblog.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_421a2720(undefined4 *param_1,int param_2,char *param_3,char *param_4)

{
  byte param3;
  char cVar1;
  __pid_t param5;
  tm *__tp;
  size_t sVar2;
  iovec *__iovec;
  int __fd;
  ssize_t param2;
  int *piVar3;
  size_t sVar4;
  char *pcVar5;
  iovec *piVar6;
  char *pcVar7;
  size_t sVar8;
  int param3_00;
  uint uVar9;
  char *pcVar10;
  time_t local_1a8;
  char acStack_1a4 [32];
  tm tStack_184;
  iovec local_158 [6];
  char local_128 [128];
  char acStack_a8 [132];

  if (param_2 - 2U < 6) {
    pcVar7 = (&PTR_s_Verbose_421b3f00)[param_2 - 2U];
  }
  else {
    pcVar7 = "?unknown?";
  }
  param3 = *pcVar7;
  local_1a8 = time((time_t *)0x0);
  param5 = getpid();
  __tp = localtime_r(&local_1a8,&tStack_184);
  strftime(acStack_1a4,0x20,"%m-%d %H:%M:%S",__tp);
  switch(*param_1) {
  case 2:
    sVar4 = snprintf(local_128,0x80,"%c(%5d) ",(uint)param3,param5);
    sVar8 = snprintf(acStack_a8,0x80,"  (%s)\n",param_3);
    goto LAB_421a27d6;
  case 3:
    sVar4 = snprintf(local_128,0x80,"%c/%-8s: ",param3,param_3);
    break;
  case 4:
    sVar4 = snprintf(local_128,0x80,"%c(%5d:%5d) ",param3,param5,param5);
    break;
  case 5:
    sVar4 = 0;
    local_128[0] = '\0';
    break;
  case 6:
    sVar4 = snprintf(local_128,0x80,"%s %-8s\n\t",acStack_1a4,param_3);
    break;
  case 7:
    sVar4 = snprintf(local_128,0x80,"%s %5d %5d %c %-8s \n\t",acStack_1a4,param5,param5,param3,
                     param_3);
    break;
  case 8:
    sVar8 = 2;
    sVar4 = snprintf(local_128,0x80,"[ %s %5d:%5d %c/%-8s ]\n",acStack_1a4,param5,param5,param3,
                     param_3);
    strcpy(acStack_a8,"\n\n");
    goto LAB_421a27d6;
  default:
    sVar4 = snprintf(local_128,0x80,"%c/%-8s(%5d): ",param3,param_3,param5);
  }
  sVar8 = 1;
  strcpy(acStack_a8,"\n");
LAB_421a27d6:
  uVar9 = 0;
  sVar2 = strlen(param_4);
  pcVar5 = param_4 + sVar2;
  pcVar7 = param_4;
  while (pcVar7 < pcVar5) {
    pcVar10 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar10;
    if (cVar1 == '\n') {
      uVar9 = uVar9 + 1;
    }
  }
  if (pcVar5 < param_4) {
    sVar2 = 0;
  }
  if ((param_4 < param_4 + sVar2) && ((param_4 + sVar2)[-1] != '\n')) {
    uVar9 = uVar9 + 1;
  }
  if (0x15555554 < uVar9) {
    uVar9 = 0x15555555;
  }
  if (uVar9 * 3 < 7) {
    __iovec = local_158;
  }
  else {
    __iovec = malloc(uVar9 * 0x18);
    if (__iovec == (iovec *)0x0) {
      __iovec = local_158;
      uVar9 = 1;
      param_4 = "LOG: write failed, no memory";
    }
  }
  param3_00 = 0;
  piVar6 = __iovec;
  while ((uVar9 != 0 && (param_4 < pcVar5))) {
    if (sVar4 != 0) {
      piVar6->iov_base = local_128;
      piVar6->iov_len = sVar4;
      param3_00 = param3_00 + sVar4;
      piVar6 = piVar6 + 1;
    }
    pcVar7 = param_4;
    do {
      pcVar10 = pcVar7 + 1;
      if (*pcVar7 == '\n') break;
      pcVar7 = pcVar10;
    } while (pcVar10 != pcVar5);
    sVar2 = (int)pcVar7 - (int)param_4;
    if (0 < (int)sVar2) {
      piVar6->iov_base = param_4;
      piVar6->iov_len = sVar2;
    }
    if (0 < (int)sVar2) {
      param3_00 = param3_00 + sVar2;
      piVar6 = piVar6 + 1;
    }
    if (*pcVar7 == '\n') {
      pcVar7 = pcVar7 + 1;
    }
    if (sVar8 != 0) {
      piVar6->iov_base = acStack_a8;
      piVar6->iov_len = sVar8;
      param3_00 = param3_00 + sVar8;
      piVar6 = piVar6 + 1;
    }
    uVar9 = uVar9 - 1;
    param_4 = pcVar7;
  }
  do {
    __fd = fileno(_DAT_840172c8);
    param2 = writev(__fd,__iovec,(int)piVar6 - (int)__iovec >> 3);
    if (param3_00 == param2) goto LAB_421a2878;
    if (-1 < param2) {
      fprintf(_DAT_840172c8,"+++ LOG: write partial (%d of %d)\n",param2,param3_00);
      goto LAB_421a2878;
    }
    piVar3 = __errno_location();
  } while (*piVar3 == 4);
  fprintf(_DAT_840172c8,"+++ LOG: write failed (errno=%d)\n",*piVar3);
LAB_421a2878:
  if (__iovec != local_158) {
    free(__iovec);
  }
  return;
}
