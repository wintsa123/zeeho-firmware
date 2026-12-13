// 功能：功能未能确认。
// 名称：FUN_ram_02e00408
// 地址：0x2e00408
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e00408(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0xaec);
  puVar2 = (undefined4 *)(*(int *)(param_1 + 0x90c) + param_2 * 8);
  uVar1 = *puVar2;
  *(undefined4 *)(iVar3 + 0x10) = uVar1;
  *(undefined4 *)(iVar3 + 0x14) = uVar1;
  *(undefined4 *)(iVar3 + 0x18) = puVar2[1];
  return;
}
