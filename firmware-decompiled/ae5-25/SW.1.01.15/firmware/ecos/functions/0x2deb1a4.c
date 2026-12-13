// 功能：功能未能确认；可见将 500000 写入 param_1 偏移 0x2fc 处的操作。
// 名称：FUN_ram_02deb1a4
// 地址：0x2deb1a4
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02deb1a4(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;

  uVar1 = 0;
  for (iVar3 = 0; iVar3 != *(int *)(param_1 + 0x9b8); iVar3 = iVar3 + 1) {
    iVar2 = *(int *)(param_1 + 0x2a8) + iVar3 * 0x5e8;
    *(int *)(param_1 + 0x990) = iVar2;
    uVar1 = uVar1 + *(int *)(iVar2 + 0xc0);
  }
  for (iVar3 = 0; iVar3 != *(int *)(param_1 + 0x9bc); iVar3 = iVar3 + 1) {
    iVar2 = *(int *)(param_1 + 0x2ac) + iVar3 * 0x5e8;
    *(int *)(param_1 + 0x994) = iVar2;
    uVar1 = uVar1 + *(int *)(iVar2 + 0xc0);
  }
  for (iVar3 = 0; iVar3 != *(int *)(param_1 + 0x9c0); iVar3 = iVar3 + 1) {
    iVar2 = *(int *)(param_1 + 0x2b0) + iVar3 * 0x608;
    *(int *)(param_1 + 0x998) = iVar2;
    uVar1 = uVar1 + *(int *)(iVar2 + 0xa0);
  }
  for (iVar3 = 0; iVar3 != *(int *)(param_1 + 0x9c4); iVar3 = iVar3 + 1) {
    iVar2 = *(int *)(param_1 + 0x2b4) + iVar3 * 0x5c0;
    *(int *)(param_1 + 0x99c) = iVar2;
    uVar1 = uVar1 + *(int *)(iVar2 + 0x98);
  }
  for (iVar3 = 0; iVar3 != *(int *)(param_1 + 0x9c8); iVar3 = iVar3 + 1) {
    iVar2 = *(int *)(param_1 + 0x2b8) + iVar3 * 0x5a8;
    *(int *)(param_1 + 0x9a0) = iVar2;
    uVar1 = uVar1 + *(int *)(iVar2 + 0x88);
  }
  if (uVar1 < 0x7a121) {
    *(undefined4 *)(param_1 + 0x2fc) = 500000;
    return;
  }
  *(undefined4 *)(param_1 + 0x2fc) = 0x30d4;
  return;
}
