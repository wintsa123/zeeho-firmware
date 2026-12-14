// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 __isoc99_sscanf，操作全局量 DAT_00252018，返回处理结果。
// 名称：FUN_001cf3b0
// 地址：0x1cf3b0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

bool FUN_001cf3b0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = __isoc99_sscanf(param_1,&DAT_00252018,param_2);
  return iVar1 == 1;
}
