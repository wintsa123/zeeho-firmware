// 功能：功能未能确认；函数体调用了 FUN_000762b4。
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
