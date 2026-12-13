// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x438 处的操作。
// 名称：FUN_ram_02dbfc4e
// 地址：0x2dbfc4e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dbfc4e(int param_1,undefined4 param_2)

{
  int iVar1;

  if ((*(uint *)(param_1 + 0x414) & 0x200) != 0) {
    return 0xd;
  }
  iVar1 = FUN_ram_02d7d530(*(undefined4 *)(param_1 + 0x44));
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x438) = param_2;
    return 0;
  }
  return 0;
}
