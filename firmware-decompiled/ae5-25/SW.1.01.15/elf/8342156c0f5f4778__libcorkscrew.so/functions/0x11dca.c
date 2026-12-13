// 功能：查找 symbol_ptrace。
// 名称：find_symbol_ptrace
// 地址：0x11dca
// 组件：libcorkscrew.so
// 反编译器：Ghidra 12.2

void find_symbol_ptrace(undefined4 *param_1,int param_2,int *param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = find_map_info(*param_1);
  uVar3 = 0;
  if (((iVar1 != 0) && (uVar3 = 0, *(int *)(iVar1 + 0x10) != 0)) &&
     (iVar2 = *(int *)(*(int *)(iVar1 + 0x10) + 8), uVar3 = 0, iVar2 != 0)) {
    uVar3 = find_symbol(iVar2,param_2 - *(int *)(iVar1 + 4));
  }
  *param_3 = iVar1;
  *param_4 = uVar3;
  return;
}
