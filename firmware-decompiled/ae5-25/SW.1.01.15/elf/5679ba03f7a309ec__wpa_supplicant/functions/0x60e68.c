// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00060e50，根据条件分支处理。
// 名称：FUN_00060e68
// 地址：0x60e68
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00060e68(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    return;
  }
  FUN_00060e50();
  return;
}
