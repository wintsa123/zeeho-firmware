// 功能：功能未能确认；可见将 param_2 写入 iVar1 偏移 0x164 处的操作。
// 名称：FUN_ram_02e0b3e6
// 地址：0x2e0b3e6
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e0b3e6(int param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0xc);
  *(undefined4 *)(iVar1 + 0x164) = param_2;
  *(uint *)(iVar1 + -0x8c) = *(uint *)(iVar1 + -0x8c) | 0x11;
  return 0;
}
