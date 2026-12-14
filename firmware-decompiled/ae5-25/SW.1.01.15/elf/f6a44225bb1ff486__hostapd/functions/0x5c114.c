// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000337a0、FUN_0005b8f6、FUN_0005b96a，使用字符串 "DPP: R-Bootstrap Key Hash"，根据条件分支处理。
// 名称：FUN_0005c114
// 地址：0x5c114
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0005c114(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_2 == 0) {
    return;
  }
  FUN_000337a0(2,"DPP: R-Bootstrap Key Hash");
  FUN_0005b8f6(param_1,0x1002);
  FUN_0005b8f6(param_1,0x20);
  FUN_0005b96a(param_1,param_2,0x20,param_4);
  return;
}
