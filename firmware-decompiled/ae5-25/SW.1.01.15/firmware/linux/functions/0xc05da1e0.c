// 功能：功能未能确认。
// 名称：ean_tx_complete
// 地址：0xc05da1e0
// 组件：Linux
// 反编译器：Ghidra 12.2

void ean_tx_complete(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;

  if (*(int *)(param_2 + 0x2c) == 0) {
    iVar2 = *param_1;
    piVar1 = *(int **)(iVar2 + 0x124);
    *(int *)(iVar2 + 0x124) = param_2 + 0x24;
    *(int *)(param_2 + 0x24) = iVar2 + 0x120;
    *(int **)(param_2 + 0x28) = piVar1;
    *piVar1 = param_2 + 0x24;
    return;
  }
  return;
}
