// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、readlink、strrchr、FUN_000252c2，使用字符串 "/sys/class/net/%s/brport/bridge"，根据条件分支处理，返回处理结果。
// 名称：FUN_000eb380
// 地址：0xeb380
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000eb380(undefined4 param_1,char *param_2)

{
  uint uVar1;
  char *pcVar2;
  char acStack_110 [128];
  char acStack_90 [132];

  snprintf(acStack_110,0x80,"/sys/class/net/%s/brport/bridge",param_2);
  uVar1 = readlink(acStack_110,acStack_90,0x80);
  if (uVar1 < 0x80) {
    acStack_90[uVar1] = '\0';
    pcVar2 = strrchr(acStack_90,0x2f);
    if (pcVar2 != (char *)0x0) {
      FUN_000252c2(param_1,pcVar2 + 1,0x10);
      return 0;
    }
  }
  return 0xffffffff;
}
