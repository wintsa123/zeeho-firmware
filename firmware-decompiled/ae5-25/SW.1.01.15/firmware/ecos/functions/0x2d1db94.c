// 功能：功能未能确认；调用 FUN_ram_02db43ce。
// 名称：FUN_ram_02d1db94
// 地址：0x2d1db94
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d1db94(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_ram_02db43ce(*(undefined4 *)(param_1 + 8),param_2,*(undefined4 *)(param_1 + 0x18),
                           *(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x20),
                           *(undefined4 *)(param_1 + 0x24));
  *(undefined4 *)(param_1 + 4) = uVar1;
  return;
}
