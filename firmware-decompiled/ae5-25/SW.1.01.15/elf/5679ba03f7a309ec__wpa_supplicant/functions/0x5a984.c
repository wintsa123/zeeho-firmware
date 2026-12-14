// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005a5d0、FUN_0005a5de、FUN_000204c8，使用字符串 "P2P: * GO Intent: Intent %u Tie breaker %u"。
// 名称：FUN_0005a984
// 地址：0x5a984
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0005a984(undefined4 param_1,uint param_2)

{
  FUN_0005a5d0(param_1,4);
  FUN_0005a5de(param_1,1);
  FUN_0005a5d0(param_1,param_2);
  FUN_000204c8(2,"P2P: * GO Intent: Intent %u Tie breaker %u",param_2 >> 1,param_2 & 1);
  return;
}
