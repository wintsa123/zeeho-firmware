// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 puts、strlen、FUN_00013204、printf，使用字符串 "Not connected to hostapd - command dropped."，并访问全局量 DAT_0002a194，根据条件分支处理。
// 名称：FUN_00011ba0
// 地址：0x11ba0
// 组件：hostapd_cli
// 反编译器：Ghidra 12.2

undefined4 FUN_00011ba0(undefined4 param_1,char *param_2,int param_3)

{
  size_t sVar1;
  int iVar2;
  int local_101c;
  undefined1 auStack_1018 [4096];

  if (DAT_0002a194 == 0) {
    puts("Not connected to hostapd - command dropped.");
  }
  else {
    local_101c = 0xfff;
    sVar1 = strlen(param_2);
    iVar2 = FUN_00013204(param_1,param_2,sVar1,auStack_1018,&local_101c,0x11d21);
    if (iVar2 == -2) {
      printf("\'%s\' command timed out.\n",param_2);
      return 0xfffffffe;
    }
    if (-1 < iVar2) {
      if (param_3 == 0) {
        return 0;
      }
      auStack_1018[local_101c] = 0;
      printf("%s",auStack_1018);
      return 0;
    }
    printf("\'%s\' command failed.\n",param_2);
  }
  return 0xffffffff;
}
