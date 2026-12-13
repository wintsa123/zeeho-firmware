// 功能：功能未能确认；可见对 vasprintf、time 的调用。
// 名称：debug_info_real
// 地址：0x17f7c
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

void debug_info_real(char *param_1,char *param_2,int param_3,char *param_4,undefined1 param_5)

{
  char *__s;
  char *__s_00;
  tm *__tp;
  undefined1 uStack00000000;
  char *local_34;
  char *local_30;
  time_t atStack_2c [2];

  local_34 = (char *)0x0;
  if (DAT_0003ab08 != 0) {
    vasprintf(&local_34,param_4,&param_5);
    __s = local_34;
    local_30 = (char *)0x0;
    time(atStack_2c);
    __s_00 = malloc(0xff);
    __tp = localtime(atStack_2c);
    strftime(__s_00,0xfe,"%H:%M:%S",__tp);
    asprintf(&local_30,"%s %s:%d %s()",__s_00,param_2,param_3,param_1);
    free(__s_00);
    printf("%s: ",local_30);
    puts(__s);
    fflush(stdout);
    free(local_30);
    free(local_34);
  }
  return;
}
