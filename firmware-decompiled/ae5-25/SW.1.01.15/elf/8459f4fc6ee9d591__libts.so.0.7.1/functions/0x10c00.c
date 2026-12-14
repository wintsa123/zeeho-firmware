// 功能：实现 ts_config：处理相关业务逻辑；调用 getenv、strdup、__errno_location、strerror、FUN_00010e54，使用字符串 "TSLIB_CONFFILE"，并访问全局量 LAB_00010d8c，根据条件分支处理。
// 名称：ts_config
// 地址：0x10c00
// 组件：libts.so.0.7.1
// 反编译器：Ghidra 12.2

int ts_config(int param_1)

{
  bool bVar1;
  FILE *__stream;
  char *pcVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  char *local_240;
  char *local_234;
  char *local_230;
  char *local_22c;
  char acStack_228 [510];
  char local_2a;

  local_240 = getenv("TSLIB_CONFFILE");
  if (local_240 == (char *)0x0) {
    local_240 = strdup(
                      "/home/l.wang/prebuilt_1118/prebuiltsrc/thirdparty/tslib-1.11/_install//usr/local/etc/ts.conf"
                      );
    if (local_240 == (char *)0x0) {
      piVar4 = __errno_location();
      pcVar2 = strerror(*piVar4);
      FUN_00010e54("Couldn\'t find tslib config file: %s\n",pcVar2);
      return -1;
    }
    __stream = fopen(local_240,"r");
    if (__stream == (FILE *)0x0) {
      free(local_240);
      goto LAB_00010d8c;
    }
    bVar1 = true;
  }
  else {
    __stream = fopen(local_240,"r");
    if (__stream == (FILE *)0x0) {
LAB_00010d8c:
      piVar4 = __errno_location();
      pcVar2 = strerror(*piVar4);
      FUN_00010e54("Couldn\'t open tslib config file: %s\n",pcVar2);
      return -1;
    }
    bVar1 = false;
  }
  iVar5 = 0;
  local_2a = '\0';
  do {
    while( true ) {
      do {
        local_234 = fgets(acStack_228,0x200,__stream);
        iVar3 = 0;
        if (local_234 == (char *)0x0) goto LAB_00010ce4;
        iVar5 = iVar5 + 1;
        pcVar2 = strchr(local_234,10);
        if (pcVar2 != (char *)0x0) {
          *pcVar2 = '\0';
        }
        if (local_2a != '\0') {
          iVar3 = 0;
          FUN_00010e54("%s: line %d too long\n",local_240,iVar5);
          iVar5 = *(int *)(param_1 + 8);
          goto joined_r0x00010d48;
        }
        local_230 = strsep(&local_234," \t");
        FUN_00010bd0(&local_234,&local_230);
        pcVar2 = local_230;
      } while ((local_234 == (char *)0x0) || (*local_230 == '#'));
      iVar3 = strcasecmp(local_230,"module");
      if (iVar3 == 0) break;
      iVar3 = strcasecmp(pcVar2,"module_raw");
      if (iVar3 != 0) {
        FUN_00010e54("%s: Unrecognised option %s:%d:%s\n",local_240,iVar5,pcVar2);
        iVar3 = 0;
        goto LAB_00010ce4;
      }
      local_22c = strsep(&local_234," \t");
      FUN_00010bd0(&local_234,&local_22c);
      iVar3 = FUN_00010f64(param_1,local_22c,local_234);
      if (iVar3 != 0) goto LAB_00010cd6;
    }
    local_22c = strsep(&local_234," \t");
    FUN_00010bd0(&local_234,&local_22c);
    iVar3 = ts_load_module(param_1,local_22c,local_234);
  } while (iVar3 == 0);
LAB_00010cd6:
  FUN_00010e54("Couldnt load module %s\n",local_22c);
LAB_00010ce4:
  iVar5 = *(int *)(param_1 + 8);
joined_r0x00010d48:
  if (iVar5 == 0) {
    iVar3 = -1;
    FUN_00010e54("No raw modules loaded.\n");
  }
  fclose(__stream);
  if (bVar1) {
    free(local_240);
    return iVar3;
  }
  return iVar3;
}
