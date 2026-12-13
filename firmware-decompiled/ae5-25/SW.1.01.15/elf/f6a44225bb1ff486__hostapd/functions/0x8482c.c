// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本、计算字符串长度的操作。
// 名称：FUN_0008482c
// 地址：0x8482c
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0008482c(undefined4 param_1,int param_2,int param_3,int param_4)

{
  size_t sVar1;
  char acStack_110 [248];

  memset(acStack_110,0,0xf8);
  FUN_000337a0(2,"%s: Entry","wpa_driver_set_p2p_noa");
  snprintf(acStack_110,0xf8,"P2P_SET_NOA %d %d %d",param_2,param_3,param_4);
  sVar1 = strlen(acStack_110);
  FUN_00084760(param_1,acStack_110,acStack_110,sVar1 + 1);
  return;
}
