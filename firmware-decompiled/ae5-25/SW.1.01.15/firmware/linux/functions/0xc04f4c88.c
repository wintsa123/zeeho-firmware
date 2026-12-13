// 功能：功能未能确认。
// 名称：yaffs_get_obj_link_count
// 地址：0xc04f4c88
// 组件：Linux
// 反编译器：Ghidra 12.2

uint yaffs_get_obj_link_count(byte *param_1)

{
  uint uVar1;
  byte *pbVar2;

  uVar1 = ((*param_1 ^ 4) & 7) >> 2;
  for (pbVar2 = *(byte **)(param_1 + 0x14); pbVar2 != param_1 + 0x14; pbVar2 = *(byte **)pbVar2) {
    uVar1 = uVar1 + 1;
  }
  return uVar1;
}
