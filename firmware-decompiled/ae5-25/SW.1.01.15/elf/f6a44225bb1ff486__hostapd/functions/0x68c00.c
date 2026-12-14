// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000337a0、FUN_000688d4，使用字符串 "DPP: TCP socket %d ready for TX"。
// 名称：FUN_00068c00
// 地址：0x68c00
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00068c00(undefined4 param_1,undefined4 param_2)

{
  FUN_000337a0(2,"DPP: TCP socket %d ready for TX",param_1);
  FUN_000688d4(param_2);
  return;
}
