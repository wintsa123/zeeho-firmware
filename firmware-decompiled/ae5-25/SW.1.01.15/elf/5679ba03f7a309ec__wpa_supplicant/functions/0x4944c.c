// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_00049420，使用字符串 "P2P: Group Formation timed out"。
// 名称：FUN_0004944c
// 地址：0x4944c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0004944c(undefined4 param_1)

{
  FUN_000204c8(2,"P2P: Group Formation timed out");
  FUN_00049420(param_1,0);
  return;
}
