// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 memset、FUN_000204c8、snprintf、strlen、FUN_000ebb10，使用字符串 "%s: Entry"。
// 名称：FUN_000ebbdc
// 地址：0xebbdc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000ebbdc(undefined4 param_1,int param_2,int param_3,int param_4)

{
  size_t sVar1;
  char acStack_110 [248];

  memset(acStack_110,0,0xf8);
  FUN_000204c8(2,"%s: Entry","wpa_driver_set_p2p_noa");
  snprintf(acStack_110,0xf8,"P2P_SET_NOA %d %d %d",param_2,param_3,param_4);
  sVar1 = strlen(acStack_110);
  FUN_000ebb10(param_1,acStack_110,acStack_110,sVar1 + 1);
  return;
}
