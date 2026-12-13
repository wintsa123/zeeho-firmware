// 功能：功能未能确认；可见将 0 写入 iVar1 偏移 0x134 处的操作。
// 名称：FUN_ram_02e01f46
// 地址：0x2e01f46
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e01f46(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0xc);
  *(undefined2 *)(iVar1 + 0x134) = 0;
  *(undefined4 *)(iVar1 + 0x44) = 0;
  *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(iVar1 + 0x100);
  return;
}
