// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_0002bc1a、FUN_0002bc8e，使用字符串 "DPP: R-Bootstrap Key Hash"，根据条件分支处理。
// 名称：FUN_0002c3f0
// 地址：0x2c3f0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0002c3f0(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_2 == 0) {
    return;
  }
  FUN_000204c8(2,"DPP: R-Bootstrap Key Hash");
  FUN_0002bc1a(param_1,0x1002);
  FUN_0002bc1a(param_1,0x20);
  FUN_0002bc8e(param_1,param_2,0x20,param_4);
  return;
}
