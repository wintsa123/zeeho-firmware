// 功能：用 yaffs_obj 填充 VFS inode：按对象类型校正 mode（符号链接/目录/文件），复制 inode 号、时间戳、大小、uid/gid/rdev、块数与链接数，并按类型安装文件/目录/符号链接操作表或 init_special_inode。
// 名称：yaffs_fill_inode_from_obj
// 地址：0xc04efb44
// 组件：Linux
// 反编译器：Ghidra 12.2

void yaffs_fill_inode_from_obj(undefined2 *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  longlong lVar4;

  if (param_1 == (undefined2 *)0x0 || param_2 == 0) {
    if (DAT_c081a3c0 << 0x1e < 0) {
      printk(&DAT_c075b034);
      return;
    }
    return;
  }
  iVar2 = *(int *)(param_2 + 100);
  uVar3 = *(uint *)(param_2 + 0x34);
  if (iVar2 == 2) {
    if ((uVar3 & 0xf000) != 0xa000) {
      *(uint *)(param_2 + 0x34) = uVar3 & 0xffff0fff | 0xa000;
    }
  }
  else if (iVar2 == 3) {
    if ((uVar3 & 0xf000) != 0x4000) {
      *(uint *)(param_2 + 0x34) = uVar3 & 0xffff0fff | 0x4000;
    }
  }
  else if ((iVar2 == 1) && ((uVar3 & 0xf000) != 0x8000)) {
    *(uint *)(param_2 + 0x34) = uVar3 & 0xffff0fff | 0x8000;
  }
  *(uint *)(param_1 + 6) = *(uint *)(param_1 + 6) | 2;
  *(undefined4 *)(param_1 + 0x12) = *(undefined4 *)(param_2 + 0x30);
  *param_1 = (short)*(undefined4 *)(param_2 + 0x34);
  *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_2 + 0x48);
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 0x4c);
  *(uint *)(param_1 + 0x16) =
       (uint)(byte)*(ushort *)(param_2 + 0x5c) | (uint)(*(ushort *)(param_2 + 0x5c) >> 8) << 0x14;
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_2 + 0x50);
  *(undefined4 *)(param_1 + 0x1e) = 0;
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_2 + 0x54);
  *(undefined4 *)(param_1 + 0x22) = 0;
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_2 + 0x58);
  *(undefined4 *)(param_1 + 0x26) = 0;
  lVar4 = yaffs_get_obj_length(param_2);
  iVar2 = (int)((ulonglong)(lVar4 + 0x1ff) >> 0x20);
  *(longlong *)(param_1 + 0x18) = lVar4;
  *(uint *)(param_1 + 0x2c) = (uint)(lVar4 + 0x1ff) >> 9 | iVar2 * 0x800000;
  *(int *)(param_1 + 0x2e) = iVar2 >> 9;
  uVar1 = yaffs_get_obj_link_count(param_2);
  set_nlink(param_1,uVar1);
  if (DAT_c081a3c0 << 0x1e < 0) {
    printk(&DAT_c075aff0,*param_1,*(undefined4 *)(param_2 + 0x48),*(undefined4 *)(param_2 + 0x4c),
           *(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1a),
           *(undefined4 *)(param_1 + 0x58));
  }
  uVar3 = *(uint *)(param_2 + 0x34) & 0xf000;
  if (uVar3 == 0x8000) {
    *(undefined **)(param_1 + 0xc) = &DAT_c06dce80;
    *(undefined **)(param_1 + 0x5e) = &DAT_c06dcf00;
    *(undefined **)(*(int *)(param_1 + 0x10) + 0x2c) = &DAT_c081a45c;
    *(int *)(param_1 + 0x90) = param_2;
    *(undefined2 **)(param_2 + 0x60) = param_1;
    return;
  }
  if (uVar3 == 0xa000) {
    *(int *)(param_1 + 0x90) = param_2;
    *(undefined **)(param_1 + 0xc) = &DAT_c06dd080;
    *(undefined2 **)(param_2 + 0x60) = param_1;
    return;
  }
  if (uVar3 == 0x4000) {
    *(int *)(param_1 + 0x90) = param_2;
    *(undefined **)(param_1 + 0x5e) = &DAT_c06dd000;
    *(undefined **)(param_1 + 0xc) = &DAT_c06dcf80;
    *(undefined2 **)(param_2 + 0x60) = param_1;
    return;
  }
  init_special_inode(param_1,*(uint *)(param_2 + 0x34) & 0xffff,
                     (uint)(byte)*(ushort *)(param_2 + 0x5c) |
                     (uint)(*(ushort *)(param_2 + 0x5c) >> 8) << 0x14);
  *(int *)(param_1 + 0x90) = param_2;
  *(undefined2 **)(param_2 + 0x60) = param_1;
  return;
}
