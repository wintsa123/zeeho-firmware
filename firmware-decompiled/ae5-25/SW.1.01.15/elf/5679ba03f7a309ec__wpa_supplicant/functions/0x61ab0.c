// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005a2dc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00061ab0
// 地址：0x61ab0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00061ab0(undefined4 param_1,int param_2,int param_3,int param_4)

{
  if (*(int *)(param_2 + 0xf8) == 0) {
    return;
  }
  FUN_0005a2dc(*(int *)(param_2 + 0xf8),param_3,param_3 + param_4);
  return;
}
