// 功能：从一个 super_block 的写回队列批量写回 inode：初始化 writeback_control（older_than_this、sync_mode 等），遍历 sb->s_wb 链表：跳过属于其他 sb 的项并 redirty_tail；对每项设置 I_SYNC 位，按配额计算 nr_to_write 后调用 __writeback_single_inode；累计写回 inode 数与字节数；必要时 blk_flush_plug_list 刷 plug 并 _cond_resched；根据脏标志结果将 inode 重脏、移入 io 链表或清理；最后清 I_SYNC、inode_add_lru、wake_up_bit(bit7)；满足数量/时间条件时提前返回。
// 名称：writeback_sb_inodes
// 地址：0xc04ab368
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int writeback_sb_inodes(int param_1,int param_2,uint *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  undefined1 auStack_58 [4];
  int iStack_54;
  int *piStack_50;
  int iStack_4c;
  uint uStack_48;
  int iStack_44;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  byte bStack_2c;

  iStack_54 = param_1;
  mmioset(&uStack_48,0,0x20);
  uVar3 = (uint)(byte)param_3[4];
  uStack_30 = param_3[3];
  bStack_2c = (byte)((uVar3 & 3) >> 1) | (byte)(((uVar3 & 0xf) >> 3) << 1) |
              (byte)((uVar3 & 1) << 2) | (byte)(((uVar3 & 7) >> 2) << 4) |
              (byte)(((uVar3 & 0x1f) >> 4) << 5);
  iStack_4c = -30000;
  uStack_38 = 0xffffffff;
  uStack_34 = 0x7fffffff;
  if (param_2 + 0x14 == *(int *)(param_2 + 0x14)) {
    iVar7 = 0;
  }
  else {
    piStack_50 = &DAT_c0815480;
    iVar7 = 0;
    do {
      piVar6 = *(int **)(param_2 + 0x18);
      piVar8 = piVar6 + -0x20;
      if (piVar6[-0x19] == iStack_54) {
        if ((piVar6[-8] & 0x38U) != 0) goto LAB_c04ab400;
        if ((piVar6[-8] << 0x18 < 0) && (uStack_30 != 1)) {
          inode_io_list_move_locked(piVar8,param_2,param_2 + 0x1c);
        }
        else if (piVar6[-8] << 0x18 < 0) {
          inode_sleep_on_writeback(piVar8);
        }
        else {
          piVar6[-8] = piVar6[-8] | 0x80;
          if ((param_3[3] == 1) || ((int)((uint)(byte)param_3[4] << 0x1f) < 0)) {
            uVar3 = 0x7fffffff;
          }
          else {
            uVar3 = *(uint *)(param_2 + 100) >> 1;
            if (_DAT_c0842378 >> 3 <= uVar3) {
              uVar3 = _DAT_c0842378 >> 3;
            }
            if ((int)*param_3 <= (int)uVar3) {
              uVar3 = *param_3;
            }
            uVar3 = uVar3 + 0x400 & 0xfffffc00;
          }
          iStack_44 = 0;
          uStack_48 = uVar3;
          __writeback_single_inode(piVar8,&uStack_48);
          uVar5 = *(uint *)((uint)auStack_58 & 0xffffe000);
          iVar7 = (iVar7 - uStack_48) + uVar3;
          *param_3 = (uStack_48 + *param_3) - uVar3;
          if ((uVar5 & 2) != 0) {
            iVar1 = *(int *)(((uint *)((uint)auStack_58 & 0xffffe000))[3] + 0x39c);
            if (iVar1 != 0) {
              blk_flush_plug_list(iVar1,0);
            }
            _cond_resched();
          }
          iVar1 = inode_to_wb_and_lock_list(piVar8);
          uVar3 = piVar6[-8];
          if ((uVar3 & 0x807) == 0) {
            iVar7 = iVar7 + 1;
          }
          if ((int)(uVar3 << 0x1a) < 0) goto LAB_c04ab4e2;
          if (((uVar3 & 7) != 0) && ((uStack_30 == 1 || ((int)((uint)bStack_2c << 0x1d) < 0)))) {
            piVar6[-4] = *piStack_50;
          }
          if (iStack_44 == 0) {
            iVar2 = mapping_tagged(piVar6[-0x18]);
            if (iVar2 == 0) {
              if ((piVar6[-8] & 7U) != 0) goto LAB_c04ab4d6;
              if (piVar6[-8] << 0x14 < 0) {
                piVar6[-4] = *piStack_50;
                inode_io_list_move_locked(piVar8,iVar1,iVar1 + 0x24);
                uVar3 = piVar6[-8];
              }
              else {
                piVar4 = (int *)piVar6[1];
                iVar2 = *piVar6;
                *(int **)(iVar2 + 4) = piVar4;
                *piVar4 = iVar2;
                *piVar6 = (int)piVar6;
                piVar6[1] = (int)piVar6;
                wb_io_lists_depopulated(iVar1);
                uVar3 = piVar6[-8];
              }
            }
            else {
              if (0 < (int)uStack_48) goto LAB_c04ab4d6;
              inode_io_list_move_locked(piVar8,iVar1,iVar1 + 0x1c);
              uVar3 = piVar6[-8];
            }
          }
          else {
LAB_c04ab4d6:
            redirty_tail(piVar8,iVar1);
            uVar3 = piVar6[-8];
          }
LAB_c04ab4e2:
          piVar6[-8] = uVar3 & 0xffffff7f;
          inode_add_lru(piVar8);
          wake_up_bit(piVar6 + -8,7);
          if (iVar7 != 0) {
            if ((iStack_4c - *piStack_50) + 10 < 0) {
              return iVar7;
            }
            if ((int)*param_3 < 1) {
              return iVar7;
            }
          }
        }
      }
      else {
        if (param_3[1] == 0) {
          return iVar7;
        }
LAB_c04ab400:
        redirty_tail(piVar8,param_2);
      }
    } while (param_2 + 0x14 != *(int *)(param_2 + 0x14));
  }
  return iVar7;
}
