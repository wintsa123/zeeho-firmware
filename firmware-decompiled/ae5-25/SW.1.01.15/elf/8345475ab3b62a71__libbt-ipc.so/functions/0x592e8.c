// 功能：功能未能确认；函数体调用了 FUN_00058010。
// 名称：lib_gap_connectable_control
// 地址：0x592e8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void lib_gap_connectable_control(char param_1)

{
  uint *puVar1;
  int iVar2;
  byte bVar3;

  iVar2 = DAT_00159b68;
  bVar3 = *(byte *)(DAT_00159b68 + 0x350) & 0xfd | param_1 << 1;
  if (*(byte *)(DAT_00159b68 + 0x350) != bVar3) {
    puVar1 = (uint *)(DAT_00159b68 + 0x34c);
    *(byte *)(DAT_00159b68 + 0x350) = bVar3;
    if (-1 < (int)(*puVar1 << 0x1c)) {
      *(uint *)(iVar2 + 0x34c) = *puVar1 | 8;
      FUN_00058010();
      return;
    }
  }
  return;
}
