// 功能：实现 GetWifiAddr：查询、读取或获取所需数据；调用 memset、fopen、driver_get_log_level、fprintf、fgets，使用字符串 "/sys/class/net/wlan0/address"，并访问全局量 LAB_0002376c，根据条件分支处理。
// 名称：GetWifiAddr
// 地址：0x236c8
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 GetWifiAddr(undefined1 *param_1)

{
  FILE *__stream;
  long lVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  char acStack_410 [3];
  char acStack_40d [3];
  char acStack_40a [3];
  char acStack_407 [3];
  char acStack_404 [3];
  char acStack_401 [1009];

  memset(acStack_410,0,0x400);
  __stream = fopen("/sys/class/net/wlan0/address","r");
  if (__stream == (FILE *)0x0) {
    iVar3 = driver_get_log_level();
    if (iVar3 < 2) {
      uVar4 = 0;
    }
    else {
      fprintf(stdout,"[GOC-D] pp == NULL err%s","\n");
      uVar4 = 0;
    }
  }
  else {
    memset(acStack_410,0,0x400);
    do {
      pcVar2 = fgets(acStack_410,0x400,__stream);
      if (pcVar2 == (char *)0x0) {
        uVar4 = 0;
        goto LAB_0002376c;
      }
    } while (acStack_410[0] == '\0');
    lVar1 = strtol(acStack_410,(char **)0x0,0x10);
    *param_1 = (char)lVar1;
    lVar1 = strtol(acStack_40d,(char **)0x0,0x10);
    param_1[1] = (char)lVar1;
    lVar1 = strtol(acStack_40a,(char **)0x0,0x10);
    param_1[2] = (char)lVar1;
    lVar1 = strtol(acStack_407,(char **)0x0,0x10);
    param_1[3] = (char)lVar1;
    lVar1 = strtol(acStack_404,(char **)0x0,0x10);
    param_1[4] = (char)lVar1;
    lVar1 = strtol(acStack_401,(char **)0x0,0x10);
    param_1[5] = (char)lVar1;
    uVar4 = 1;
LAB_0002376c:
    fclose(__stream);
  }
  return uVar4;
}
