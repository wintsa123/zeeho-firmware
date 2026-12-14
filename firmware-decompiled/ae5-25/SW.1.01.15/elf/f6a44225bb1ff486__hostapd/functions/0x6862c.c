// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000337a0、FUN_0006861c，使用字符串 "DPP: Timeout while waiting for relayed connec…"。
// 名称：FUN_0006862c
// 地址：0x6862c
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0006862c(undefined4 param_1)

{
  FUN_000337a0(2,"DPP: Timeout while waiting for relayed connection to complete");
  FUN_0006861c(param_1);
  return;
}
