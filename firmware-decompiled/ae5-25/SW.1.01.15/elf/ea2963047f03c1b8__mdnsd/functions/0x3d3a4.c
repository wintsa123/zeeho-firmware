// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 fprintf、fflush、openlog、syslog，使用字符串 "%s "，并访问全局量 DAT_0007ad08，根据条件分支处理。
// 名称：FUN_0003d3a4
// 地址：0x3d3a4
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_0003d3a4(char *param_1,char *param_2,uint param_3,undefined4 param_4)

{
  int __pri;

  if (DAT_0007ad08 != 0) {
    fprintf(stderr,"%s\n",param_2);
    fflush(stderr);
    return;
  }
  if (param_3 < 5) {
    __pri = param_3 + 3;
  }
  else {
    fprintf(stderr,"Unknown loglevel %d, assuming LOG_ERR\n",param_3);
    fflush(stderr);
    __pri = 3;
  }
  if (DAT_0007ad1c == 0) {
    openlog(param_1,2,0x18);
    DAT_0007ad1c = DAT_0007ad1c + 1;
  }
  syslog(__pri,"%s",param_2,param_4);
  return;
}
