// 功能：功能未能确认；可见将 2 写入 iVar1 偏移 0x428 处的操作。
// 名称：FUN_ram_02da6faa
// 地址：0x2da6faa
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02da6faa(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x2d814);
  *(undefined **)(iVar1 + 0x58) =
       &UNK_ram_02e9d9c8 + *(int *)(iVar1 + 0x5c) * 0xa0 + *(int *)(iVar1 + 0x74) * 0x14;
  *(undefined4 *)(iVar1 + 0x428) = 2;
  *(int *)(iVar1 + 0x48) = param_1 + 0x2d88c;
  *(int *)(iVar1 + 0x44) = param_1 + 0x2d820;
  *(undefined4 *)(iVar1 + 0x424) = 0;
  *(undefined4 *)(param_1 + 0x2d3b0) = 1;
  *(undefined4 *)(param_1 + 0x2d3b4) = 0;
  return;
}
