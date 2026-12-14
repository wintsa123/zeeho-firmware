// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 printf、FUN_00011f44、snprintf、ntohs、fflush，使用字符串 "Timestamp if %-20s %-15s %-15s %-15s %-…"，并访问全局量 DAT_0002a148，根据条件分支处理。
// 名称：FUN_00013d98
// 地址：0x13d98
// 组件：dns-sd
// 反编译器：Ghidra 12.2

void FUN_00013d98(undefined4 param_1,uint param_2,int param_3,int param_4,uint param_5,int param_6,
                 uint16_t param_7,uint16_t param_8,int param_9)

{
  uint16_t uVar1;
  uint16_t uVar2;
  int iVar3;
  char *param7;
  bool bVar4;
  char acStack_114 [256];

  iVar3 = DAT_0002a148 + 1;
  bVar4 = DAT_0002a148 == 0;
  DAT_0002a148 = iVar3;
  if (bVar4) {
    printf("Timestamp     if   %-20s %-15s %-15s %-15s %-6s\n","External Address","Protocol",
           "Internal Port","External Port","TTL");
  }
  FUN_00011f44(stdout);
  if ((param_4 == 0) || (param_4 == -0x10016)) {
    snprintf(acStack_114,0x100,"%d.%d.%d.%d",param_5 & 0xff,param_5 >> 8 & 0xff,
             param_5 >> 0x10 & 0xff,param_5 >> 0x18);
    uVar1 = ntohs(param_7);
    uVar2 = ntohs(param_8);
    if (param_4 == -0x10016) {
      param7 = " Double NAT";
    }
    else {
      param7 = "";
    }
    printf("%-4d %-20s %-15d %-15d %-15d %-6d%s\n",param_3,acStack_114,param_6,(uint)uVar1,
           (uint)uVar2,param_9,param7);
  }
  else {
    printf("Error code %d\n",param_4);
  }
  if ((param_2 & 1) == 0) {
    fflush(stdout);
  }
  return;
}
