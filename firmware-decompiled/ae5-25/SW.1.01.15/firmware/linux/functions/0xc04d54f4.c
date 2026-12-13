// 功能：功能未能确认；SquashFS的读取路径（squashfs_read_xattr_id_table），调用 squashfs_read_table。
// 名称：squashfs_read_xattr_id_table
// 地址：0xc04d54f4
// 组件：Linux
// 反编译器：Ghidra 12.2

uint * squashfs_read_xattr_id_table
                 (undefined4 param_1,undefined4 param_2,uint param_3,uint param_4,uint *param_5,
                 uint *param_6)

{
  uint *puVar1;
  uint uVar2;
  bool bVar3;

  puVar1 = (uint *)squashfs_read_table();
  if (puVar1 < (uint *)0xfffff001) {
    uVar2 = puVar1[1];
    *param_5 = *puVar1;
    param_5[1] = uVar2;
    *param_6 = puVar1[2];
    kfree();
    if (*param_6 != 0) {
      bVar3 = param_4 <= param_5[1];
      if (param_5[1] == param_4) {
        bVar3 = param_3 <= *param_5;
      }
      if (!bVar3) {
        puVar1 = (uint *)squashfs_read_table(param_1,(*param_6 * 0x10 + 0x1fff >> 0xd) << 3,
                                             param_3 + 0x10,param_4 + (0xffffffef < param_3));
        return puVar1;
      }
    }
    puVar1 = (uint *)&DAT_ffffffea;
  }
  return puVar1;
}
