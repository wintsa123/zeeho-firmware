// 功能：功能未能确认。
// 名称：pin_insert
// 地址：0xc04aedcc
// 组件：Linux
// 反编译器：Ghidra 12.2

void pin_insert(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = *(int *)(param_2 + 4);
  if (iVar1 + 0x2b0 == 0) {
    iVar1 = *(int *)(param_2 + 0x90);
    *(int *)(param_1 + 0x14) = iVar1;
    if (iVar1 != 0) {
      *(int *)(iVar1 + 4) = param_1 + 0x14;
    }
    *(int *)(param_2 + 0x90) = param_1 + 0x14;
    *(int **)(param_1 + 0x18) = (int *)(param_2 + 0x90);
    return;
  }
  iVar2 = *(int *)(iVar1 + 0x2b0);
  *(int *)(param_1 + 0xc) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = param_1 + 0xc;
  }
  *(int *)(iVar1 + 0x2b0) = param_1 + 0xc;
  *(int *)(param_1 + 0x10) = iVar1 + 0x2b0;
  iVar1 = *(int *)(param_2 + 0x90);
  *(int *)(param_1 + 0x14) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = param_1 + 0x14;
  }
  *(int *)(param_2 + 0x90) = param_1 + 0x14;
  *(int **)(param_1 + 0x18) = (int *)(param_2 + 0x90);
  return;
}
