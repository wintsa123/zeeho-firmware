// 功能：在对象头结构体中填入 64 位文件大小：把低/高 32 位分别写到 obj+0x124 与 obj+0x1f0，按需调用端序转换。
// 名称：yaffs_oh_size_load
// 地址：0xc04f5600
// 组件：Linux
// 反编译器：Ghidra 12.2

void yaffs_oh_size_load(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                       int param_5)

{
  *(undefined4 *)(param_2 + 0x124) = param_3;
  *(undefined4 *)(param_2 + 0x1f0) = param_4;
  if (param_5 == 0) {
    return;
  }
  yaffs_do_endian_u32(param_1,param_2 + 0x124);
  yaffs_do_endian_u32(param_1,param_2 + 0x1f0);
  return;
}
