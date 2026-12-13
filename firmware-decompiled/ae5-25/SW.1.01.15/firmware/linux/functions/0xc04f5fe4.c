// 功能：功能未能确认。
// 名称：yaffs_pack_tags1
// 地址：0xc04f5fe4
// 组件：Linux
// 反编译器：Ghidra 12.2

void yaffs_pack_tags1(uint *param_1,int param_2)

{
  int iVar1;
  uint uVar2;

  uVar2 = *param_1 & 0xfff00000 | *(uint *)(param_2 + 8) & 0xfffff;
  *param_1 = uVar2;
  *(byte *)((int)param_1 + 2) =
       (byte)(uVar2 >> 0x10) & 0xcf | (byte)((*(uint *)(param_2 + 0x1c) & 3) << 4);
  *(ushort *)((int)param_1 + 2) =
       *(ushort *)((int)param_1 + 2) & 0x3f | (ushort)((*(uint *)(param_2 + 0xc) & 0x3ff) << 6);
  param_1[1] = *(uint *)(param_2 + 4) & 0x3ffff | param_1[1] & 0xc0000000;
  iVar1 = *(int *)(param_2 + 0x18);
  param_1[2] = 0xffffffff;
  *(byte *)((int)param_1 + 7) = *(byte *)((int)param_1 + 7) & 0x3f | (iVar1 == 0) << 6;
  return;
}
