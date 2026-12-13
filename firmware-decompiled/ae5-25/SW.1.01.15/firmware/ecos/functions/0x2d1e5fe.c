// 功能：功能未能确认；可见将 0 写入 param_1 偏移 4 处的操作。
// 名称：FUN_ram_02d1e5fe
// 地址：0x2d1e5fe
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d1e5fe(int param_1)

{
  int iVar1;
  int iVar2;
  uint local_20 [2];

  iVar2 = 0x14;
  local_20[0] = *(ushort *)(param_1 + 0x18) | 0x100000;
  do {
    iVar1 = FUN_ram_02d1a954(*(undefined4 *)(param_1 + 0x14),local_20,8);
    if (iVar1 == 0) break;
    iVar2 = iVar2 + -1;
    FUN_ram_02d1aff2(2);
  } while (iVar2 != 0);
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}
