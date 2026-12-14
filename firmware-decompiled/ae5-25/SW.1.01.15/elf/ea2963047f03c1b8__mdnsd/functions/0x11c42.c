// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 fopen、fgets、__isoc99_sscanf、strncasecmp、inet_aton，使用字符串 "%10s %15s"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00011c42
// 地址：0x11c42
// 组件：mdnsd
// 反编译器：Ghidra 12.2

int FUN_00011c42(undefined4 param_1,char *param_2)

{
  FILE *__stream;
  char *pcVar1;
  int iVar2;
  int iVar3;
  in_addr local_154;
  char acStack_150 [12];
  char acStack_144 [16];
  undefined4 local_134;
  in_addr_t local_130;
  char acStack_120 [255];
  undefined1 local_21;

  __stream = fopen(param_2,"r");
  if (__stream == (FILE *)0x0) {
    iVar3 = -1;
  }
  else {
    iVar3 = 0;
    while (pcVar1 = fgets(acStack_120,0x100,__stream), pcVar1 != (char *)0x0) {
      local_21 = 0;
      iVar2 = __isoc99_sscanf(acStack_120,"%10s %15s",acStack_150,acStack_144);
      if (((iVar2 == 2) && (iVar2 = strncasecmp(acStack_150,"nameserver",10), iVar2 == 0)) &&
         (iVar2 = inet_aton(acStack_144,&local_154), iVar2 != 0)) {
        local_134 = 4;
        local_130 = local_154.s_addr;
        iVar3 = iVar3 + 1;
        FUN_00029ddc(param_1,0,0,0,&local_134,0x3500,0,0,0,0,1,1,0);
      }
    }
    fclose(__stream);
    iVar3 = -(uint)(iVar3 < 1);
  }
  return iVar3;
}
