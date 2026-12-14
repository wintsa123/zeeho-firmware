// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020e90、FUN_00020fa8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00020fc0
// 地址：0x20fc0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_00020fc0(int param_1)

{
  int iVar1;

  iVar1 = FUN_00020e90(*(undefined4 *)(param_1 + 4));
  if ((iVar1 != 0) && (*(int *)(param_1 + 8) != 0)) {
    FUN_00020fa8(iVar1,*(int *)(param_1 + 8),*(undefined4 *)(param_1 + 4));
  }
  return iVar1;
}
