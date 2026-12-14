// 功能：实现 host2netname：处理相关业务逻辑；调用 gethostname、strncpy、strchr、getdomainname、strlen，使用字符串 "%s.%s@%s"，根据条件分支处理，读写参数对象字段。
// 名称：host2netname
// 地址：0x41e25568
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int host2netname(char *param_1,char *param_2,char *param_3)

{
  char *pcVar1;
  size_t sVar2;
  int iVar3;
  char *__name;
  char acStack_a0 [64];
  undefined1 local_60;
  char acStack_5d [65];
  undefined1 local_1c;

  *param_1 = '\0';
  if (param_2 == (char *)0x0) {
    gethostname(acStack_a0,0x40);
  }
  else {
    strncpy(acStack_a0,param_2,0x40);
    local_60 = 0;
  }
  pcVar1 = strchr(acStack_a0,0x2e);
  __name = acStack_5d + 1;
  if (param_3 == (char *)0x0) {
    if (pcVar1 == (char *)0x0) {
      acStack_5d[1] = 0;
      getdomainname(__name,0x40);
    }
    else {
      strncpy(__name,pcVar1 + 1,0x40);
      local_1c = 0;
    }
  }
  else {
    strncpy(__name,param_3,0x40);
    local_1c = 0;
  }
  sVar2 = strlen(__name);
  iVar3 = 0;
  if (sVar2 != 0) {
    if (acStack_5d[sVar2] == '.') {
      acStack_5d[sVar2] = '\0';
    }
    if (pcVar1 != (char *)0x0) {
      *pcVar1 = '\0';
    }
    sprintf(param_1,"%s.%s@%s","unix",acStack_a0,__name);
    iVar3 = 1;
  }
  return iVar3;
}
