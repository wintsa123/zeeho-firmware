// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 memset、fopen、__errno_location、FUN_0003cd9c、FUN_0003d0ec，使用字符串 "ERROR: Config file exists, but cannot be open…"，并访问全局量 LAB_0003d36a，根据条件分支处理。
// 名称：FUN_0003d258
// 地址：0x3d258
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_0003d258(undefined4 param_1,char *param_2,undefined1 *param_3,char *param_4,
                 undefined1 *param_5)

{
  FILE *__stream;
  int iVar1;
  void *pvVar2;
  int *piVar3;
  uint local_414;
  undefined1 auStack_410 [1008];

  local_414 = 0;
  memset(auStack_410,0,0x3ed);
  __stream = fopen(param_2,"r");
  if (param_3 != (undefined1 *)0x0) {
    *param_3 = 0;
  }
  if (param_4 != (char *)0x0) {
    *param_4 = '\0';
  }
  if (param_5 == (undefined1 *)0x0) {
    if (__stream == (FILE *)0x0) goto LAB_0003d36a;
  }
  else {
    *param_5 = 0;
    if (__stream == (FILE *)0x0) {
LAB_0003d36a:
      piVar3 = __errno_location();
      if (*piVar3 == 2) {
        return;
      }
      FUN_0003cd9c(0,"ERROR: Config file exists, but cannot be opened.");
      return;
    }
    iVar1 = FUN_0003d0ec(&local_414,"DomainDiscoveryDisabled",__stream);
    if ((iVar1 != 0) && (iVar1 = strcasecmp((char *)&local_414,"true"), iVar1 == 0)) {
      *param_5 = 1;
    }
  }
  if ((((param_3 == (undefined1 *)0x0) ||
       (iVar1 = FUN_0003d0ec(&local_414,"hostname",__stream), iVar1 == 0)) ||
      (iVar1 = FUN_0003132a(param_3,&local_414), iVar1 != 0)) &&
     (((param_4 == (char *)0x0 ||
       (iVar1 = FUN_0003d0ec(&local_414,&DAT_00052cb8,__stream), iVar1 == 0)) ||
      (iVar1 = FUN_0003132a(param_4,&local_414), iVar1 != 0)))) {
    local_414 = local_414 & 0xffffff00;
    FUN_0003d0ec(&local_414,"secret-64",__stream);
    fclose(__stream);
    if (((param_4 != (char *)0x0) && (*param_4 != '\0')) && ((char)local_414 != '\0')) {
      pvVar2 = malloc(0x1558);
      iVar1 = FUN_0002ccdc(param_1,pvVar2,param_4,param_4,&local_414,0,0,0);
      if (iVar1 != 0) {
        FUN_0003cd9c(0,"ERROR: mDNS_SetSecretForDomain returned %d for domain %##s",iVar1,param_4);
      }
    }
  }
  else {
    FUN_0003cd9c(0,"ERROR: malformatted config file");
    fclose(__stream);
  }
  return;
}
