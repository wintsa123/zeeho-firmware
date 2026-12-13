// 功能：功能未能确认；可见将 param_2 写入 param_2 偏移 8 处的操作。
// 名称：FUN_000162a8
// 地址：0x162a8
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_000162a8(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_2 + 8);
  iVar1 = *(int *)(param_2 + 0xc);
  *(int *)(iVar1 + 8) = iVar2;
  *(int *)(iVar2 + 0xc) = iVar1;
  *(int *)(param_2 + 8) = param_2;
  *(int *)(param_2 + 0xc) = param_2;
  return;
}
