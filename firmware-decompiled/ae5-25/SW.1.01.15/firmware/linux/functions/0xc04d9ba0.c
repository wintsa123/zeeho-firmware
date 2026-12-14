// 功能：把 inode 元数据写回目录项：读取目录项所在块，填充时间/起始簇/大小/属性，写脏并同步，读失败打印错误。
// 名称：__fat_write_inode
// 地址：0xc04d9ba0
// 组件：Linux
// 反编译器：Ghidra 12.2

int __fat_write_inode(ushort *param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iStack_34;
  undefined1 auStack_2a [6];

  if (*(int *)(param_1 + 0x12) != 1) {
    iVar10 = *(int *)(param_1 + 0xe);
    iVar9 = *(int *)(iVar10 + 600);
    uVar7 = *(uint *)(param_1 + -0x14);
    iVar8 = *(int *)(param_1 + -0x12);
    if (uVar7 != 0 || iVar8 != 0) {
      do {
        iVar11 = *(int *)(iVar9 + 0x88);
        uVar4 = *(uint *)(iVar9 + 0x8c);
        uVar5 = uVar7 >> (uVar4 & 0xff) | iVar8 << (0x20 - uVar4 & 0xff);
        if (-1 < (int)(uVar4 - 0x20)) {
          uVar5 = uVar5 | iVar8 >> (uVar4 - 0x20 & 0xff);
        }
        iVar2 = __bread_gfp(*(undefined4 *)(iVar10 + 0x6c),*(undefined4 *)(iVar10 + 0x10),uVar5,
                            iVar8 >> (uVar4 & 0xff),*(undefined4 *)(iVar10 + 0x10),8);
        if (iVar2 == 0) {
          fat_msg(iVar10,&DAT_c07552e8,"unable to read inode block for updating (i_pos %lld)");
          return -5;
        }
        if (*(int *)(param_1 + -0x12) == iVar8 && *(uint *)(param_1 + -0x14) == uVar7) {
          iVar8 = *(int *)(iVar2 + 0x1c) + (iVar11 - 1U & uVar7) * 0x20;
          if ((*param_1 & 0xf000) == 0x4000) {
            uVar6 = 0;
          }
          else {
            uVar6 = *(undefined4 *)(param_1 + 0x18);
          }
          *(undefined4 *)(iVar8 + 0x1c) = uVar6;
          bVar3 = (byte)param_1[-0x18];
          if ((*param_1 & 0xf000) == 0x4000) {
            iVar10 = *(int *)(*(int *)(param_1 + 0xe) + 600);
            bVar3 = bVar3 | 0x10;
            if (-1 < (int)((uint)*(byte *)(iVar10 + 0x79) << 0x1b)) goto LAB_c04d9c6e;
            uVar1 = *(ushort *)(iVar10 + 0x62);
          }
          else {
            uVar1 = *(ushort *)(*(int *)(*(int *)(param_1 + 0xe) + 600) + 0x60);
          }
          if (((~uVar1 & 0x92) != 0) && ((*param_1 & 0x92) == 0)) {
            bVar3 = bVar3 | 1;
          }
LAB_c04d9c6e:
          *(byte *)(iVar8 + 0xb) = bVar3;
          uVar6 = *(undefined4 *)(param_1 + -0x1a);
          *(short *)(iVar8 + 0x1a) = (short)uVar6;
          *(short *)(iVar8 + 0x14) = (short)((uint)uVar6 >> 0x10);
          fat_time_unix2fat(iVar9,param_1 + 0x20,iVar8 + 0x16,iVar8 + 0x18,0);
          if ((int)((uint)*(byte *)(iVar9 + 0x78) << 0x1b) < 0) {
            fat_time_unix2fat(iVar9,param_1 + 0x24,iVar8 + 0xe,iVar8 + 0x10,iVar8 + 0xd);
            fat_time_unix2fat(iVar9,param_1 + 0x1c,auStack_2a,iVar8 + 0x12,0);
          }
          mark_buffer_dirty(iVar2);
          iStack_34 = param_2;
          if (param_2 != 0) {
            iStack_34 = sync_dirty_buffer(iVar2);
          }
          __brelse(iVar2);
          return iStack_34;
        }
        __brelse();
        uVar7 = *(uint *)(param_1 + -0x14);
        iVar8 = *(int *)(param_1 + -0x12);
      } while (uVar7 != 0 || iVar8 != 0);
    }
  }
  return 0;
}
