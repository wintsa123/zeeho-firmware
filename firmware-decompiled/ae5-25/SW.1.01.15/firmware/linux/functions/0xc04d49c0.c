// 功能：功能未能确认；检查条件 param_1 == 1。
// 名称：squashfs_lookup_decompressor
// 地址：0xc04d49c0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined * squashfs_lookup_decompressor(int param_1)

{
  undefined *puVar1;
  undefined **ppuVar2;
  int iVar3;

  if (param_1 == 1) {
    return &DAT_c06d76b0;
  }
  puVar1 = &DAT_c06d7694;
  iVar3 = 5;
  ppuVar2 = &PTR_DAT_c06d76d4;
  while (iVar3 != 0 && param_1 != iVar3) {
    puVar1 = *ppuVar2;
    ppuVar2 = ppuVar2 + 1;
    iVar3 = *(int *)(puVar1 + 0x10);
  }
  return puVar1;
}
