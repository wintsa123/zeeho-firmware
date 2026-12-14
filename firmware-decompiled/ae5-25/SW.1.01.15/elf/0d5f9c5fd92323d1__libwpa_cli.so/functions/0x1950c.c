// 功能：实现 wpa_debug_open_file：输出日志或调试信息；调用 strcmp、free、strdup、open、wpa_printf，使用字符串 "%s: Failed to open output file descriptor, us…"，并访问全局量 DAT_000342e4，根据条件分支处理。
// 名称：wpa_debug_open_file
// 地址：0x1950c
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

undefined4 wpa_debug_open_file(char *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;

  pcVar5 = DAT_000342e4;
  uVar2 = 0;
  if (param_1 != (char *)0x0) {
    if ((DAT_000342e4 == (char *)0x0) || (iVar1 = strcmp(DAT_000342e4,param_1), iVar1 != 0)) {
      free(pcVar5);
      DAT_000342e4 = strdup(param_1);
    }
    iVar1 = open(param_1,0x441,0x1a0);
    if (iVar1 < 0) {
      wpa_printf(5,"%s: Failed to open output file descriptor, using standard output",
                 "wpa_debug_open_file");
    }
    else {
      iVar3 = fcntl(iVar1,2,1);
      if (iVar3 < 0) {
        piVar4 = __errno_location();
        pcVar5 = strerror(*piVar4);
        wpa_printf(2,"%s: Failed to set FD_CLOEXEC - continue without: %s","wpa_debug_open_file",
                   pcVar5);
      }
      DAT_000342d8 = fdopen(iVar1,"a");
      if (DAT_000342d8 != (FILE *)0x0) {
        setvbuf(DAT_000342d8,(char *)0x0,1,0);
        return 0;
      }
      wpa_printf(5,"wpa_debug_open_file: Failed to open output file, using standard output");
      close(iVar1);
    }
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
