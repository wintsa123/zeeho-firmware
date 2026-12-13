// 功能：功能未能确认；可见将 param_2 写入 iVar3 偏移 0x54 处的操作。
// 名称：FUN_ram_02d7cce8
// 地址：0x2d7cce8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d7cce8(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;

  iVar2 = *(int *)(param_1 + 0x80);
  if (iVar2 == 3) {
    return 0xfffffffd;
  }
  iVar3 = param_1 + iVar2 * 0x10;
  *(undefined4 *)(iVar3 + 0x50) = *(undefined4 *)(param_2 + 0xb8);
  *(int *)(iVar3 + 0x54) = param_2;
  uVar1 = *(uint *)(param_2 + 4);
  *(int *)(param_1 + 0x80) = iVar2 + 1;
  *(uint *)(param_1 + 0x88) = uVar1 | *(uint *)(param_1 + 0x88);
  return 0;
}
