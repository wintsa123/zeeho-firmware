// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000337a0、FUN_000601dc、FUN_000601ee，使用字符串 "DPP: I-Bootstrap Key Hash"，根据条件分支处理。
// 名称：FUN_00060206
// 地址：0x60206
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00060206(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_2 == 0) {
    return;
  }
  FUN_000337a0(2,"DPP: I-Bootstrap Key Hash");
  FUN_000601dc(param_1,0x1001);
  FUN_000601dc(param_1,0x20);
  FUN_000601ee(param_1,param_2,0x20,param_4);
  return;
}
