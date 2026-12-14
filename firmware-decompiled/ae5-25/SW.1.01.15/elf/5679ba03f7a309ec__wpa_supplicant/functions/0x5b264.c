// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005a5d0、FUN_0005a5de、FUN_0005a642、FUN_000204c8、Capability，使用字符串 "P2P: * Feature Capability (%d)"，根据条件分支处理。
// 名称：FUN_0005b264
// 地址：0x5b264
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0005b264(int param_1,int param_2,int param_3)

{
  if (((param_1 == 0) || (param_2 == 0)) || (param_3 == 0)) {
    return;
  }
  FUN_0005a5d0(param_1,0x1b);
  FUN_0005a5de(param_1,param_2);
  FUN_0005a642(param_1,param_3,param_2);
  FUN_000204c8(2,"P2P: * Feature Capability (%d)",param_2);
  return;
}
