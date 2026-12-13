// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_ram_02dc4f94
// 地址：0x2dc4f94
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02dc4f94(int param_1)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;

  if (param_1 == 0) {
    return 0;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(param_1 + 0x18),0xffffffff);
  puVar1 = *(uint **)(param_1 + 4);
  if (puVar1 == (uint *)0x0) {
    uVar3 = *(uint *)(param_1 + 0xc);
    uVar2 = *(uint *)(param_1 + 8);
  }
  else {
    uVar3 = puVar1[1];
    uVar2 = *puVar1;
  }
  if (uVar3 <= uVar2) {
    uVar3 = uVar3 + *(int *)(param_1 + 0x10);
  }
  FUN_ram_02d1adb8(*(undefined4 *)(param_1 + 0x18));
  return uVar3 - uVar2;
}
