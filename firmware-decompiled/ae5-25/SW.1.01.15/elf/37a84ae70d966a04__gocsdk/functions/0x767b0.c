// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000762b4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000767b0
// 地址：0x767b0
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_000767b0(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;

  if (*param_1 != '\0') {
    return;
  }
  iVar1 = *(int *)(param_1 + 0x18);
  if (0 < iVar1) {
    puVar3 = (undefined4 *)(*(int *)(param_1 + 8) + -4);
    puVar4 = (undefined4 *)(*(int *)(param_1 + 0x28) + -4);
    iVar2 = 0;
    do {
      puVar3 = puVar3 + 1;
      iVar2 = iVar2 + 1;
      puVar4 = puVar4 + 1;
      FUN_000762b4(*puVar4,*(undefined4 *)(param_1 + 0x10),*puVar3,iVar1,param_4);
      iVar1 = *(int *)(param_1 + 0x18);
    } while (iVar2 < iVar1);
  }
  *param_1 = '\x01';
  return;
}
