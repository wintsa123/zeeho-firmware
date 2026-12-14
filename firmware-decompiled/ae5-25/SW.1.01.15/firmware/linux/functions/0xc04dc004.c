// 功能：获取 FAT 目录的父 inode：读取 ".." 目录项定位父目录起始簇，构建/查找父 inode 并返回 dentry，失败返回 NULL。
// 名称：fat_get_parent
// 地址：0xc04dc004
// 组件：Linux
// 反编译器：Ghidra 12.2

void fat_get_parent(int param_1)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  ushort *puVar9;
  int iVar10;
  int iStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_2c;

  iVar6 = *(int *)(param_1 + 0x5c);
  iStack_48 = 0;
  iVar8 = *(int *)(iVar6 + 600);
  iVar2 = fat_get_dotdot_entry(*(undefined4 *)(param_1 + 0x28),&iStack_48,&iStack_44);
  if (iVar2 == 0) {
    uVar7 = (uint)*(ushort *)(iStack_44 + 0x1a);
    if (*(char *)(iVar8 + 9) == ' ') {
      uVar7 = CONCAT22(*(undefined2 *)(iStack_44 + 0x14),*(ushort *)(iStack_44 + 0x1a));
    }
    iVar2 = fat_dget(iVar6,uVar7);
    if (iVar2 != 0) goto LAB_c04dc03c;
    if (*(char *)(iVar8 + 0x74) == '\x02') {
      puVar9 = *(ushort **)(iVar6 + 600);
      lVar1 = (ulonglong)(uVar7 - 2) * (ulonglong)(uint)*puVar9;
      uVar5 = (uint)lVar1;
      iVar8 = __bread_gfp(*(undefined4 *)(iVar6 + 0x6c),*(undefined4 *)(iVar6 + 0x10),
                          uVar5 + *(uint *)(puVar9 + 0xc),
                          (uint)*puVar9 * (((int)uVar7 >> 0x1f) + -1 + (uint)(1 < uVar7)) +
                          (int)((ulonglong)lVar1 >> 0x20) +
                          (uint)CARRY4(uVar5,*(uint *)(puVar9 + 0xc)),*(undefined4 *)(iVar6 + 0x10),
                          8);
      if (iVar8 == 0) {
        fat_msg(iVar6,&DAT_c07552e8,"unable to read cluster of parent directory");
      }
      else {
        iVar10 = *(int *)(iVar8 + 0x1c);
        uVar7 = (uint)*(ushort *)(iVar10 + 0x1a);
        if (*(char *)((int)puVar9 + 9) == ' ') {
          uVar7 = CONCAT22(*(undefined2 *)(iVar10 + 0x14),*(ushort *)(iVar10 + 0x1a));
          uVar5 = CONCAT22(*(undefined2 *)(iVar10 + 0x34),*(undefined2 *)(iVar10 + 0x3a));
        }
        else {
          uVar5 = (uint)*(ushort *)(iVar10 + 0x3a);
        }
        iVar3 = fat_dget(iVar6,uVar5);
        if (iVar3 == 0) {
          iVar3 = new_inode(iVar6);
          if (iVar3 == 0) {
            __brelse(iVar8);
            iVar2 = 0;
            goto LAB_c04dc03c;
          }
          uVar4 = iunique(iVar6,1);
          *(undefined4 *)(iVar3 + 0x24) = uVar4;
          fat_fill_inode(iVar3,iVar10 + 0x20);
          *(undefined4 *)(iVar3 + -0x28) = 0xffffffff;
          *(undefined4 *)(iVar3 + -0x24) = 0xffffffff;
        }
        iVar10 = fat_scan_logstart(iVar3,uVar7,&uStack_40);
        if (iVar10 == 0) {
          iVar2 = fat_build_inode(iVar6,uStack_2c,uStack_40,uStack_3c);
        }
        __brelse(iVar8);
        iput(iVar3);
      }
      goto LAB_c04dc03c;
    }
  }
  iVar2 = 0;
LAB_c04dc03c:
  if (iStack_48 != 0) {
    __brelse();
  }
  d_obtain_alias(iVar2);
  return;
}
