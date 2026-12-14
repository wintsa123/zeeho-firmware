// 功能：packed tags 端序转换：dev 反向端序时对 16 字节标签的 4 个 32 位字逐个做字节序交换。
// 名称：yaffs_do_endian_packed_tags2
// 地址：0xc04f6ec8
// 组件：Linux
// 反编译器：Ghidra 12.2

void yaffs_do_endian_packed_tags2(int param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  if (*(int *)(param_1 + 0xf0) == 0) {
    return;
  }
  uVar3 = *param_2;
  uVar1 = param_2[1];
  uVar2 = param_2[2];
  uVar4 = param_2[3];
  *param_2 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
             uVar3 >> 0x18;
  param_2[1] = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
               uVar1 >> 0x18;
  param_2[2] = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
               uVar2 >> 0x18;
  param_2[3] = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
               uVar4 >> 0x18;
  return;
}
