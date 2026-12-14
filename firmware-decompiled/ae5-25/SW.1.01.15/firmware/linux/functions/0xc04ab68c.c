// 功能：wb 写回线程主循环：按 writeback_work 的 sync_mode/nr_to_write/oldest 时间决定写回策略；检查后台阈值 wb_over_bg_thresh；调用 queue_io 整理队列，对指定 sb 用 writeback_sb_inodes 或全量 __writeback_inodes_wb 写回；每次迭代更新带宽 wb_update_bandwidth；无进展时在写回队列上 inode_sleep_on_writeback 等待；全程用 blk_start_plug/blk_finish_plug 合并 IO，最后返回已写页数(初始 nr_to_write 减去剩余)。
// 名称：wb_writeback
// 地址：0xc04ab68c
// 组件：Linux
// 反编译器：Ghidra 12.2

int wb_writeback(int param_1,int *param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iStack_44;
  undefined1 auStack_40 [28];

  param_2[2] = (int)&iStack_44;
  iStack_44 = -30000;
  iVar3 = *param_2;
  blk_start_plug(auStack_40);
  if (0 < *param_2) {
    do {
      bVar1 = *(byte *)(param_2 + 4);
      if (((bVar1 & 10) != 0) && (param_1 + 0x84 != *(int *)(param_1 + 0x84))) break;
      if ((int)((uint)bVar1 << 0x1c) < 0) {
        iVar2 = wb_over_bg_thresh(param_1);
        if (iVar2 == 0) break;
        if ((int)((uint)*(byte *)(param_2 + 4) << 0x1e) < 0) {
LAB_c04ab6ce:
          iStack_44 = __msecs_to_jiffies(30000);
          iStack_44 = -30000 - iStack_44;
          goto LAB_c04ab6e4;
        }
        if ((int)((uint)*(byte *)(param_2 + 4) << 0x1c) < 0) {
          iStack_44 = -30000;
        }
        if ((int *)(param_1 + 0x14) != *(int **)(param_1 + 0x14)) goto LAB_c04ab6ee;
LAB_c04ab75e:
        queue_io(param_1,param_2);
        iVar2 = param_2[1];
        if (iVar2 != 0) goto LAB_c04ab6f4;
LAB_c04ab76c:
        iVar2 = __writeback_inodes_wb(param_1,param_2);
      }
      else {
        if ((int)((uint)bVar1 << 0x1e) < 0) goto LAB_c04ab6ce;
LAB_c04ab6e4:
        if ((int *)(param_1 + 0x14) == *(int **)(param_1 + 0x14)) goto LAB_c04ab75e;
LAB_c04ab6ee:
        iVar2 = param_2[1];
        if (iVar2 == 0) goto LAB_c04ab76c;
LAB_c04ab6f4:
        iVar2 = writeback_sb_inodes(iVar2,param_1,param_2);
      }
      wb_update_bandwidth(param_1,0xffff8ad0);
      if (iVar2 == 0) {
        if (param_1 + 0x1c == *(int *)(param_1 + 0x1c)) break;
        if (param_1 + 0x1c != *(int *)(param_1 + 0x1c)) {
          inode_sleep_on_writeback(*(int *)(param_1 + 0x20) + -0x80);
        }
      }
    } while (0 < *param_2);
  }
  blk_finish_plug(auStack_40);
  return iVar3 - *param_2;
}
