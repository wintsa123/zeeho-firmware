// 功能：功能未能确认；可见将 0xffffffff 写入 iVar1 偏移 0x2fc54 处的操作。
// 名称：FUN_ram_02da6872
// 地址：0x2da6872
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02da6872(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x1d4);
  if (*(int *)(iVar1 + 0x2fc54) != -1) {
    FUN_ram_02daa69a(iVar1);
    *(undefined4 *)(iVar1 + 0x2fc54) = 0xffffffff;
  }
  if (*(int *)(iVar1 + 0x2fc58) != -1) {
    FUN_ram_02daa69a(iVar1);
    *(undefined4 *)(iVar1 + 0x2fc58) = 0xffffffff;
  }
  return;
}
