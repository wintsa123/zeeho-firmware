// 功能：功能未能确认；可见将 param_3 写入 param_1 偏移 0x10 处的操作。
// 名称：pin_insert_group
// 地址：0xc04aed88
// 组件：Linux
// 反编译器：Ghidra 12.2

void pin_insert_group(int param_1,int param_2,int *param_3)

{
  int iVar1;

  if (param_3 == (int *)0x0) {
    iVar1 = *(int *)(param_2 + 0x90);
    *(int *)(param_1 + 0x14) = iVar1;
    if (iVar1 != 0) {
      *(int *)(iVar1 + 4) = param_1 + 0x14;
    }
    *(int *)(param_2 + 0x90) = param_1 + 0x14;
    *(int **)(param_1 + 0x18) = (int *)(param_2 + 0x90);
    return;
  }
  iVar1 = *param_3;
  *(int *)(param_1 + 0xc) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = param_1 + 0xc;
  }
  *param_3 = param_1 + 0xc;
  *(int **)(param_1 + 0x10) = param_3;
  iVar1 = *(int *)(param_2 + 0x90);
  *(int *)(param_1 + 0x14) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = param_1 + 0x14;
  }
  *(int *)(param_2 + 0x90) = param_1 + 0x14;
  *(int **)(param_1 + 0x18) = (int *)(param_2 + 0x90);
  return;
}
