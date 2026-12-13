// 功能：功能未能确认；SquashFS的读取路径（squashfs_read_inode_lookup_table），调用 squashfs_read_table。
// 名称：squashfs_read_inode_lookup_table
// 地址：0xc04d2f68
// 组件：Linux
// 反编译器：Ghidra 12.2

uint * squashfs_read_inode_lookup_table
                 (undefined4 param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5,
                 uint param_6,int param_7)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;

  if (param_7 != 0) {
    uVar2 = (param_7 * 8 + 0x1fffU >> 0xd) * 8;
    uVar3 = param_4 + CARRY4(param_3,uVar2);
    bVar4 = uVar3 <= param_6;
    if (param_6 == uVar3) {
      bVar4 = param_3 + uVar2 <= param_5;
    }
    if (bVar4) {
      puVar1 = (uint *)squashfs_read_table();
      if ((uint *)0xfffff000 < puVar1) {
        return puVar1;
      }
      bVar4 = param_4 <= puVar1[1];
      if (puVar1[1] == param_4) {
        bVar4 = param_3 <= *puVar1;
      }
      if (bVar4) {
        kfree();
        return (uint *)&DAT_ffffffea;
      }
      return puVar1;
    }
  }
  return (uint *)&DAT_ffffffea;
}
