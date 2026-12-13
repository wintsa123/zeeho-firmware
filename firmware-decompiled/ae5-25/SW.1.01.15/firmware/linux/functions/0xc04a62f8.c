// 功能：功能未能确认；可见对 lockref_get 的调用。
// 名称：mnt_set_mountpoint
// 地址：0xc04a62f8
// 组件：Linux
// 反编译器：Ghidra 12.2

void mnt_set_mountpoint(int param_1,int param_2,int param_3)

{
  int iVar1;

  *(int *)(param_2 + 0x10) = *(int *)(param_2 + 0x10) + 1;
  *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
  iVar1 = *(int *)(param_2 + 8);
  if (iVar1 != 0) {
    lockref_get(iVar1 + 0x54);
  }
  *(int *)(param_3 + 0xc) = iVar1;
  *(int *)(param_3 + 8) = param_1;
  *(int *)(param_3 + 0x78) = param_2;
  iVar1 = *(int *)(param_2 + 0xc);
  *(int *)(param_3 + 0x7c) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = param_3 + 0x7c;
  }
  *(int *)(param_2 + 0xc) = param_3 + 0x7c;
  *(int **)(param_3 + 0x80) = (int *)(param_2 + 0xc);
  return;
}
