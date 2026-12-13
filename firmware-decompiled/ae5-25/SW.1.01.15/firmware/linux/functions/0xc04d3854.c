// 功能：功能未能确认；SquashFS的读取路径（squashfs_read_fragment_index_table），调用 squashfs_read_table。
// 名称：squashfs_read_fragment_index_table
// 地址：0xc04d3854
// 组件：Linux
// 反编译器：Ghidra 12.2

uint * squashfs_read_fragment_index_table
                 (undefined4 param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5,
                 uint param_6,int param_7)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  bool bVar4;

  uVar1 = (param_7 * 0x10 + 0x1fffU >> 0xd) * 8;
  uVar3 = param_4 + CARRY4(param_3,uVar1);
  bVar4 = uVar3 <= param_6;
  if (param_6 == uVar3) {
    bVar4 = param_3 + uVar1 <= param_5;
  }
  if (bVar4) {
    puVar2 = (uint *)squashfs_read_table();
    if (puVar2 < (uint *)0xfffff001) {
      bVar4 = param_4 <= puVar2[1];
      if (puVar2[1] == param_4) {
        bVar4 = param_3 <= *puVar2;
      }
      if (bVar4) {
        kfree();
        puVar2 = (uint *)&DAT_ffffffea;
      }
    }
  }
  else {
    puVar2 = (uint *)&DAT_ffffffea;
  }
  return puVar2;
}
