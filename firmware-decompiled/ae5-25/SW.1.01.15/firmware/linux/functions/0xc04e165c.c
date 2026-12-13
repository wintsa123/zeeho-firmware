// 功能：功能未能确认。
// 名称：fuse_invalid_attr
// 地址：0xc04e165c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint fuse_invalid_attr(int param_1)

{
  uint uVar1;

  uVar1 = *(uint *)(param_1 + 0x3c);
  if ((uVar1 & 0xf000) == 0x1000 ||
      ((uVar1 & 0xb000) == 0x2000 || ((uVar1 & 0xd000) == 0x8000 || (uVar1 & 0x7000) == 0x4000))) {
    return *(uint *)(param_1 + 0xc) >> 0x1f;
  }
  return 1;
}
