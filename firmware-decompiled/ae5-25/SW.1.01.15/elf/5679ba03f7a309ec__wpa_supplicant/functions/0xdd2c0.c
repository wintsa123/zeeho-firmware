// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_000dd280、FUN_000204c8、snprintf、FUN_000dbde8，使用字符串 "nl80211: Data frame filter flags=0x%x"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000dd2c0
// 地址：0xdd2c0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000dd2c0(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  char acStack_98 [132];

  iVar1 = FUN_000dd280();
  if (iVar1 == 10) {
    iVar1 = 0;
  }
  else {
    pcVar3 = (char *)(param_1 + 0x18);
    FUN_000204c8(2,"nl80211: Data frame filter flags=0x%x",param_2);
    uVar2 = snprintf(acStack_98,0x80,"/proc/sys/net/ipv4/conf/%s/drop_unicast_in_l2_multicast",
                     pcVar3);
    if (uVar2 < 0x80) {
      uVar2 = (param_2 & 7) >> 2;
      iVar1 = FUN_000dbde8(acStack_98,uVar2);
      if (iVar1 == 0) {
        snprintf(acStack_98,0x80,"/proc/sys/net/ipv6/conf/%s/drop_unicast_in_l2_multicast",pcVar3);
        iVar1 = FUN_000dbde8(acStack_98,uVar2);
        if (iVar1 == 0) {
          snprintf(acStack_98,0x80,"/proc/sys/net/ipv4/conf/%s/drop_gratuitous_arp",pcVar3);
          iVar1 = FUN_000dbde8(acStack_98,param_2 & 1);
          if (iVar1 == 0) {
            snprintf(acStack_98,0x80,"/proc/sys/net/ipv6/conf/%s/drop_unsolicited_na",pcVar3);
            iVar1 = FUN_000dbde8(acStack_98,(param_2 & 3) >> 1);
            if (iVar1 == 0) {
              return 0;
            }
            pcVar3 = "nl80211: Failed to set unsolicited NA filter";
          }
          else {
            pcVar3 = "nl80211: Failed set gratuitous ARP filter";
          }
        }
        else {
          pcVar3 = "nl80211: Failed to set IPv6 unicast in multicast filter";
        }
      }
      else {
        pcVar3 = "nl80211: Failed to set IPv4 unicast in multicast filter";
      }
      FUN_000204c8(5,pcVar3);
    }
    else {
      iVar1 = -1;
    }
  }
  return iVar1;
}
