// 功能：推进 FAT32 表项访问器：按 4 字节步长移动并在块边界换块。
// 名称：fat32_ent_next
// 地址：0xc04d7fbc
// 组件：Linux
// 反编译器：Ghidra 12.2

int fat32_ent_next(int *param_1)

{
  uint uVar1;
  int iVar2;
  bool bVar3;

  uVar1 = param_1[1];
  *param_1 = *param_1 + 1;
  bVar3 = uVar1 < (uint)(*(int *)(param_1[4] + 0x1c) + *(int *)(param_1[4] + 0x18) + -4);
  if (bVar3) {
    iVar2 = uVar1 + 4;
  }
  else {
    iVar2 = 0;
  }
  param_1[1] = iVar2;
  if (bVar3) {
    iVar2 = 1;
  }
  return iVar2;
}
