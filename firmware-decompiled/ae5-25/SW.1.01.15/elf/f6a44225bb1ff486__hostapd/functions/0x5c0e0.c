// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000337a0、FUN_0005b8f6、FUN_0005b8e8，使用字符串 "DPP: Status %d"。
// 名称：FUN_0005c0e0
// 地址：0x5c0e0
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0005c0e0(undefined4 param_1,uint param_2)

{
  FUN_000337a0(2,"DPP: Status %d",param_2);
  FUN_0005b8f6(param_1,0x1000);
  FUN_0005b8f6(param_1,1);
  FUN_0005b8e8(param_1,param_2 & 0xff);
  return;
}
