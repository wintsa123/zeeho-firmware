// 功能：实现 __nis_default_ttl：处理相关业务逻辑；调用 strstr、getenv、strlen、strncpy、strchr，使用字符串 "ttl="，根据条件分支处理，包含循环遍历。
// 名称：__nis_default_ttl
// 地址：0x1955c
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

uint32_t __nis_default_ttl(char *param_1)

{
  size_t sVar1;
  long lVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  char acStack_18 [8];

  if (((param_1 == (char *)0x0) || (pcVar4 = strstr(param_1,"ttl="), pcVar4 == (char *)0x0)) &&
     ((param_1 = getenv("NIS_DEFAULTS"), param_1 == (char *)0x0 ||
      (pcVar4 = strstr(param_1,"ttl="), pcVar4 == (char *)0x0)))) {
    return 0xa8c0;
  }
  sVar1 = strlen(param_1);
  iVar6 = -(sVar1 + 8 & 0xfffffff8);
  pcVar5 = acStack_18 + iVar6;
  pcVar4 = strstr(param_1,"ttl=");
  if ((pcVar4 == (char *)0x0) || (pcVar4[4] == ':' || pcVar4[4] == '\0')) {
    return 0xa8c0;
  }
  sVar1 = 0;
  pcVar3 = pcVar4 + 4;
  do {
    pcVar3 = pcVar3 + 1;
    sVar1 = sVar1 + 1;
  } while (*pcVar3 != '\0' && *pcVar3 != ':');
  strncpy(acStack_18 + iVar6,pcVar4 + 4,sVar1);
  acStack_18[sVar1 + iVar6] = '\0';
  pcVar4 = strchr(acStack_18 + iVar6,100);
  if (pcVar4 == (char *)0x0) {
    iVar6 = 0;
  }
  else {
    pcVar5 = pcVar4 + 1;
    *pcVar4 = '\0';
    lVar2 = strtol(acStack_18 + iVar6,(char **)0x0,10);
    iVar6 = lVar2 * 0x15180;
  }
  pcVar3 = strchr(pcVar5,0x68);
  pcVar4 = pcVar5;
  if (pcVar3 != (char *)0x0) {
    pcVar4 = pcVar3 + 1;
    *pcVar3 = '\0';
    lVar2 = strtol(pcVar5,(char **)0x0,10);
    iVar6 = lVar2 * 0xe10 + iVar6;
  }
  pcVar3 = strchr(pcVar4,0x6d);
  pcVar5 = pcVar4;
  if (pcVar3 != (char *)0x0) {
    pcVar5 = pcVar3 + 1;
    *pcVar3 = '\0';
    lVar2 = strtol(pcVar4,(char **)0x0,10);
    iVar6 = lVar2 * 0x3c + iVar6;
  }
  pcVar4 = strchr(pcVar5,0x73);
  if (pcVar4 != (char *)0x0) {
    *pcVar4 = '\0';
  }
  lVar2 = strtol(pcVar5,(char **)0x0,10);
  return lVar2 + iVar6;
}
