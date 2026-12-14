// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000712a0、FUN_00024f92，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0007316c
// 地址：0x7316c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0007316c(int param_1)

{
  int iVar1;

  *(undefined4 *)(param_1 + 0xcf0) = 0;
  if ((*(int *)(param_1 + 0xcec) == 0) || (iVar1 = FUN_000712a0(), iVar1 == 0)) {
    return;
  }
  *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
  FUN_00024f92();
  return;
}
