// 功能：有符号 32 位端序转换：与 yaffs_do_endian_u32 相同，dev 反向端序时交换所指 32 位值字节序（供有符号字段使用）。
// 名称：yaffs_do_endian_s32
// 地址：0xc04f6ddc
// 组件：Linux
// 反编译器：Ghidra 12.2

void yaffs_do_endian_s32(int param_1,uint *param_2)

{
  uint uVar1;

  if (*(int *)(param_1 + 0xf0) != 0) {
    uVar1 = *param_2;
    *param_2 = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
               uVar1 >> 0x18;
  }
  return;
}
