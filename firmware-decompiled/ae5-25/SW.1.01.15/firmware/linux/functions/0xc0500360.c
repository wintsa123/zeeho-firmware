// 功能：功能未能确认；可见对 assoc_array_destroy 的调用。
// 名称：keyring_destroy
// 地址：0xc0500360
// 组件：Linux
// 反编译器：Ghidra 12.2

void keyring_destroy(int param_1)

{
  int *piVar1;
  int iVar2;

  if (((*(int *)(param_1 + 0x4c) == 0) || (iVar2 = *(int *)(param_1 + 0x54), iVar2 == 0)) ||
     ((int *)(param_1 + 0x54) == *(int **)(param_1 + 0x54))) {
    assoc_array_destroy(param_1 + 0x5c,&DAT_c06dd4d0);
    return;
  }
  piVar1 = *(int **)(param_1 + 0x58);
  *(int **)(iVar2 + 4) = piVar1;
  *piVar1 = iVar2;
  *(undefined4 *)(param_1 + 0x54) = 0x100;
  *(undefined4 *)(param_1 + 0x58) = 0x200;
  assoc_array_destroy(param_1 + 0x5c,&DAT_c06dd4d0);
  return;
}
