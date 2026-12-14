// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000257a0、FUN_000256e6，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00098830
// 地址：0x98830
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00098830(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = *(int *)(*(int *)(param_1 + 8) + 0x584) << 0x1f;
  if (iVar1 < 0) {
    FUN_000257a0(0x98b7d,param_1,param_2,iVar1,param_1,param_2,param_3);
    FUN_000256e6(0,*(int *)(param_1 + 0x89c) * 1000,0x98b7d,param_1,param_2);
  }
  return;
}
