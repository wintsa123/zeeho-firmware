// 功能：功能未能确认；可见将 0 写入 iVar2 偏移 0x4c 处的操作。
// 名称：FUN_ram_02e04b6c
// 地址：0x2e04b6c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e04b6c(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;

  iVar2 = *(int *)(param_1 + 0xc);
  uVar1 = *(uint *)(iVar2 + 0x4c);
  if (uVar1 != 0) {
    iVar4 = *(int *)(param_1 + 4);
    uVar3 = *(int *)(param_1 + 8) - iVar4;
    if (uVar3 <= uVar1) {
      *(uint *)(iVar2 + 0x4c) = uVar1 - uVar3;
      return 0;
    }
    *(undefined4 *)(iVar2 + 0x4c) = 0;
    *(uint *)(param_1 + 4) = uVar1 + iVar4;
  }
  return 1;
}
