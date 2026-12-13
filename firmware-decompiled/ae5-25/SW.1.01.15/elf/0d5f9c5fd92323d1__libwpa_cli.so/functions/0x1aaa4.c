// 功能：功能未能确认；可见对 daemon、fopen 的调用。
// 名称：os_daemonize
// 地址：0x1aaa4
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

undefined4 os_daemonize(char *param_1)

{
  int iVar1;
  FILE *__stream;
  __pid_t _Var2;
  undefined4 uVar3;

  iVar1 = daemon(0,0);
  if (iVar1 == 0) {
    uVar3 = 0;
    if ((param_1 != (char *)0x0) && (__stream = fopen(param_1,"w"), __stream != (FILE *)0x0)) {
      _Var2 = getpid();
      fprintf(__stream,"%u\n",_Var2);
      fclose(__stream);
    }
  }
  else {
    uVar3 = 0xffffffff;
    perror("daemon");
  }
  return uVar3;
}
