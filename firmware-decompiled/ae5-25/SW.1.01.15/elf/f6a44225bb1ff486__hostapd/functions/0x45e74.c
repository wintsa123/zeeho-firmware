// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 memset、snprintf、fopen、setbuffer、fgets，使用字符串 "/proc/net/hostap/%s/%02x:%02x:%02x:%02x:%02x:…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00045e74
// 地址：0x45e74
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_00045e74(int param_1,ulong *param_2,byte *param_3)

{
  FILE *__stream;
  char *pcVar1;
  ulong uVar2;
  int iVar3;
  undefined4 uVar4;
  char acStack_4a0 [128];
  char acStack_420 [1028];

  memset(param_2,0,0x60);
  snprintf(acStack_420,0x400,"/proc/net/hostap/%s/%02x:%02x:%02x:%02x:%02x:%02x",
           (char *)(param_1 + 4),(uint)*param_3,(uint)param_3[1],(uint)param_3[2],(uint)param_3[3],
           (uint)param_3[4],(uint)param_3[5]);
  __stream = fopen(acStack_420,"r");
  if (__stream == (FILE *)0x0) {
    uVar4 = 0xffffffff;
  }
  else {
    setbuffer(__stream,acStack_420,0x400);
    while (pcVar1 = fgets(acStack_4a0,0x80,__stream), pcVar1 != (char *)0x0) {
      pcVar1 = strchr(acStack_4a0,0x3d);
      if (pcVar1 != (char *)0x0) {
        *pcVar1 = '\0';
        uVar2 = strtoul(pcVar1 + 1,(char **)0x0,10);
        iVar3 = strcmp(acStack_4a0,"rx_packets");
        if (iVar3 == 0) {
          *param_2 = uVar2;
        }
        else {
          iVar3 = strcmp(acStack_4a0,"tx_packets");
          if (iVar3 == 0) {
            param_2[1] = uVar2;
          }
          else {
            iVar3 = strcmp(acStack_4a0,"rx_bytes");
            if (iVar3 == 0) {
              param_2[2] = uVar2;
              param_2[3] = 0;
            }
            else {
              iVar3 = strcmp(acStack_4a0,"tx_bytes");
              if (iVar3 == 0) {
                param_2[4] = uVar2;
                param_2[5] = 0;
              }
            }
          }
        }
      }
    }
    fclose(__stream);
    uVar4 = 0;
  }
  return uVar4;
}
