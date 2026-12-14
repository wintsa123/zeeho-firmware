// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 getenv、isatty、strstr、fprintf、fputs，使用字符串 "TERM"，并访问全局量 DAT_0005a1b4，根据条件分支处理。
// 名称：FUN_00022864
// 地址：0x22864
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void FUN_00022864(int param_1,int param_2,char *param_3)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;

  uVar4 = DAT_0005a1b4;
  if ((int)DAT_0005a1b4 < 0) {
    pcVar1 = getenv("TERM");
    pcVar2 = getenv("NO_COLOR");
    if ((pcVar2 == (char *)0x0) && (pcVar2 = getenv("AV_LOG_FORCE_NOCOLOR"), pcVar2 == (char *)0x0))
    {
      pcVar2 = getenv("TERM");
      if ((pcVar2 == (char *)0x0) || (iVar3 = isatty(2), iVar3 == 0)) {
        pcVar2 = getenv("AV_LOG_FORCE_COLOR");
        uVar4 = (uint)(pcVar2 != (char *)0x0);
      }
      else {
        uVar4 = 1;
      }
    }
    else {
      uVar4 = 0;
    }
    DAT_0005a1b4 = uVar4;
    pcVar2 = getenv("AV_LOG_FORCE_256COLOR");
    if ((pcVar2 == (char *)0x0) &&
       ((pcVar1 == (char *)0x0 || (pcVar1 = strstr(pcVar1,"256color"), pcVar1 == (char *)0x0))))
    goto LAB_00022880;
    uVar4 = uVar4 << 8;
    DAT_0005a1b4 = uVar4;
    if (param_1 == 4) goto LAB_000228f2;
LAB_00022888:
    if (param_2 == 0) {
      if (uVar4 == 0x100) {
        fprintf(stderr,"\x1b[48;5;%dm\x1b[38;5;%dm%s\x1b[0m",
                (*(uint *)(&DAT_00043828 + param_1 * 4) & 0xffffff) >> 0x10,
                (*(uint *)(&DAT_00043828 + param_1 * 4) & 0xffff) >> 8,param_3);
        return;
      }
      goto LAB_00017b3c;
    }
  }
  else {
LAB_00022880:
    if (param_1 != 4) {
      if (uVar4 == 1) {
        fprintf(stderr,"\x1b[%d;3%dm%s\x1b[0m",(*(uint *)(&DAT_00043828 + param_1 * 4) & 0xff) >> 4,
                *(uint *)(&DAT_00043828 + param_1 * 4) & 0xf,param_3);
        return;
      }
      goto LAB_00022888;
    }
LAB_000228f2:
    if (param_2 == 0) goto LAB_00017b3c;
  }
  if (uVar4 == 0x100) {
    fprintf(stderr,"\x1b[48;5;%dm\x1b[38;5;%dm%s\x1b[0m",
            (*(uint *)(&DAT_00043828 + param_1 * 4) & 0xffffff) >> 0x10,param_2,param_3);
    return;
  }
LAB_00017b3c:
  fputs(param_3,stderr);
  return;
}
