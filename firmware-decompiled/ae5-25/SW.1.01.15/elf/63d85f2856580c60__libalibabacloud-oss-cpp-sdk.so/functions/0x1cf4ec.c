// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 __isoc99_sscanf，操作全局量 DAT_00252030，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001cf4ec
// 地址：0x1cf4ec
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

bool FUN_001cf4ec(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined8 local_10;

  local_10 = 0;
  iVar1 = __isoc99_sscanf(param_1,&DAT_00252030,&local_10);
  if (iVar1 == 1) {
    *param_2 = (undefined4)local_10;
    param_2[1] = local_10._4_4_;
  }
  return iVar1 == 1;
}
