// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000de52c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000de5a0
// 地址：0xde5a0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000de5a0(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = *param_1;
  FUN_000de52c(param_1,param_2,*(undefined4 *)(iVar2 + 600),*(undefined4 *)(iVar2 + 0x25c));
  for (iVar1 = iVar2 + *(int *)(iVar2 + 0x300) * 8; iVar1 != iVar2; iVar1 = iVar1 + -8) {
    if (*(int *)(iVar2 + 0x25c) != *(int *)(iVar1 + 0x25c) ||
        *(int *)(iVar2 + 600) != *(int *)(iVar1 + 600)) {
      FUN_000de52c(param_1);
    }
  }
  *(undefined4 *)(iVar1 + 0x300) = 0;
  return;
}
