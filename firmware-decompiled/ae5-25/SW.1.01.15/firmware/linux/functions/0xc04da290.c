// 功能：从 FAT inode 哈希表摘除 inode：清空 i_pos 并链式删除，目录 inode 同时从目录哈希摘除。
// 名称：fat_detach
// 地址：0xc04da290
// 组件：Linux
// 反编译器：Ghidra 12.2

void fat_detach(ushort *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;

  iVar1 = *(int *)(*(int *)(param_1 + 0xe) + 600);
  piVar3 = *(int **)(param_1 + -0xe);
  param_1[-0xffffffff00000014] = 0;
  param_1[-0xffffffff00000013] = 0;
  param_1[-0xffffffff00000012] = 0;
  param_1[-0xffffffff00000011] = 0;
  if (piVar3 != (int *)0x0) {
    iVar2 = *(int *)(param_1 + -0x10);
    *piVar3 = iVar2;
    if (iVar2 != 0) {
      *(int **)(iVar2 + 4) = piVar3;
    }
    param_1[-0xffffffff00000010] = 0;
    param_1[-0xffffffff0000000f] = 0;
    param_1[-0xffffffff0000000e] = 0;
    param_1[-0xffffffff0000000d] = 0;
  }
  if (((*param_1 & 0xf000) != 0x4000) || (*(char *)(iVar1 + 0x74) == '\0')) {
    return;
  }
  piVar3 = *(int **)(param_1 + -10);
  if (piVar3 != (int *)0x0) {
    iVar1 = *(int *)(param_1 + -0xc);
    *piVar3 = iVar1;
    if (iVar1 != 0) {
      *(int **)(iVar1 + 4) = piVar3;
    }
    param_1[-0xffffffff0000000c] = 0;
    param_1[-0xffffffff0000000b] = 0;
    param_1[-0xffffffff0000000a] = 0;
    param_1[-0xffffffff00000009] = 0;
  }
  return;
}
