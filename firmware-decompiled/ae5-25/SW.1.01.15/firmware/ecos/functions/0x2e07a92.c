// 功能：功能未能确认；检查 param_2 与掩码 3 按位与的结果是否为零。
// 名称：FUN_ram_02e07a92
// 地址：0x2e07a92
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02e07a92(int param_1,uint param_2)

{
  int iVar1;

  if ((param_2 & 3) != 0) {
    param_2 = (param_2 & 0xfffffffc) + 4;
  }
  if (*(uint *)(param_1 + 8) < param_2) {
    return 0;
  }
  iVar1 = *(int *)(param_1 + 0xc);
  *(int *)(param_1 + 0x10) = iVar1;
  *(uint *)(param_1 + 0xc) = iVar1 + param_2;
  *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) - param_2;
  return iVar1;
}
