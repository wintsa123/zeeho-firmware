// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00075370，根据条件分支处理。
// 名称：FUN_00075388
// 地址：0x75388
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00075388(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    return;
  }
  FUN_00075370();
  return;
}
