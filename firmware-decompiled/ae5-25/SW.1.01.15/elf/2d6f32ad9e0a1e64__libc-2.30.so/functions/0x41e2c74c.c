// 功能：功能未能确认；可见对 strerror_r、dprintf 的调用。
// 名称：FUN_41e2c74c
// 地址：0x41e2c74c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41e2c74c(int param_1,char *param_2,char *param_3,char *param_4)

{
  char *param8;
  char *param7;
  char *param2;
  char *param5;
  char acStack_408 [1024];

  param2 = (char *)*_dl_argv;
  if (param2 == (char *)0x0) {
    param2 = "<program name unknown>";
  }
  if (param_3 == (char *)0x0) {
    param_3 = "error while loading shared libraries";
  }
  if (*param_2 == '\0') {
    param5 = "";
  }
  else {
    param5 = ": ";
  }
  if (param_1 == 0) goto LAB_41e2c7a2;
  param8 = strerror_r(param_1,acStack_408,0x400);
  param7 = ": ";
  do {
    dprintf(2,"%s: %s: %s%s%s%s%s\n",param2,param_3,param_2,param5,param_4,param7,param8);
    _Exit(0x7f);
LAB_41e2c7a2:
    param7 = "";
    param8 = "";
  } while( true );
}
