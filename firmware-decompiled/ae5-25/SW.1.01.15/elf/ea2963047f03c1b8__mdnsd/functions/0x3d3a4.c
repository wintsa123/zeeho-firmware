// 功能：功能未能确认；可见对 fflush、openlog 的调用。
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
