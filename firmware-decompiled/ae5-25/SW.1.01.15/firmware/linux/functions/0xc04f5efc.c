// 功能：关闭 checkpoint 数据流：写方向若缓冲未刷完则刷出并标记占用的块；读方向把发现列表中的块状态从 empty(0x30) 改为 checkpoint(0x70)，最后扣除 checkpoint 占用的块数与空闲 chunk 数。
// 名称：yaffs_checkpt_close
// 地址：0xc04f5efc
// 组件：Linux
// 反编译器：Ghidra 12.2

bool yaffs_checkpt_close(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;

  if (*(int *)(param_1 + 0x114) == 0) {
    iVar2 = *(int *)(param_1 + 0x128);
    if (iVar2 != 0) {
      uVar1 = *(uint *)(param_1 + 0x118);
      uVar3 = 0;
      if (uVar1 != 0) {
        while( true ) {
          iVar2 = *(int *)(iVar2 + uVar3 * 4);
          uVar3 = uVar3 + 1;
          if (iVar2 < 0) break;
          if (((*(int *)(param_1 + 0xf4) <= iVar2) && (iVar2 <= *(int *)(param_1 + 0xf8))) &&
             (iVar2 = *(int *)(param_1 + 0x13c) + (iVar2 - *(int *)(param_1 + 0xf4)) * 8, iVar2 != 0
             )) {
            if ((*(byte *)(iVar2 + 2) & 0xf0) == 0x30) {
              *(byte *)(iVar2 + 2) = *(byte *)(iVar2 + 2) & 0xf | 0x70;
              uVar1 = *(uint *)(param_1 + 0x118);
            }
          }
          if (uVar1 <= uVar3) break;
          iVar2 = *(int *)(param_1 + 0x128);
        }
      }
      goto LAB_c04f5f12;
    }
  }
  else if (*(int *)(param_1 + 0x10c) != 0x10) {
    yaffs2_checkpt_flush_buffer();
  }
  uVar1 = *(uint *)(param_1 + 0x118);
LAB_c04f5f12:
  iVar2 = DAT_c081a3c0;
  *(uint *)(param_1 + 0x14c) = *(int *)(param_1 + 0x14c) - uVar1;
  *(uint *)(param_1 + 0xd70) = *(int *)(param_1 + 0xd70) - *(int *)(param_1 + 0xc) * uVar1;
  if (iVar2 << 0x10 < 0) {
    printk(&DAT_c075c6f0,*(undefined4 *)(param_1 + 0x108));
  }
  return *(int *)(param_1 + 0x110) != 0;
}
