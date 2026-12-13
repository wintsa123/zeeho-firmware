// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：lib_gap_discoverable_control
// 地址：0x59170
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void lib_gap_discoverable_control(uint param_1)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;

  iVar2 = DAT_00159b68;
  uVar3 = *(byte *)(DAT_00159b68 + 0x350) & 0xfffffffe | param_1;
  if (*(byte *)(DAT_00159b68 + 0x350) == uVar3) {
    return;
  }
  puVar1 = (uint *)(DAT_00159b68 + 0x34c);
  *(char *)(DAT_00159b68 + 0x350) = (char)uVar3;
  if (-1 < (int)(*puVar1 << 0x1c)) {
    *(uint *)(iVar2 + 0x34c) = *puVar1 | 8;
    FUN_00058010();
  }
  if (param_1 != 0) {
    *(uint *)(DAT_00159b68 + 0x34c) = *(uint *)(DAT_00159b68 + 0x34c) | 0x10;
  }
  return;
}
