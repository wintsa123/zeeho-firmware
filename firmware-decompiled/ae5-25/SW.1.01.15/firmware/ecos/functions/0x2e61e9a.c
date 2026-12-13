// 功能：功能未能确认；检查条件 param_1 < 0x27。
// 名称：FUN_ram_02e61e9a
// 地址：0x2e61e9a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e61e9a(uint param_1,int param_2)

{
  int iVar1;

  if (param_1 < 0x27) {
    iVar1 = *(int *)(&DAT_ram_02fb7bb4 + param_1 * 4) + param_2 * 8;
    *(uint *)(iVar1 + 0x80) = *(uint *)(iVar1 + 0x80) | 0x100000;
    *(undefined4 *)(iVar1 + 0x84) = *(undefined4 *)(iVar1 + 0x84);
    return 0;
  }
  return 0xffffffff;
}
