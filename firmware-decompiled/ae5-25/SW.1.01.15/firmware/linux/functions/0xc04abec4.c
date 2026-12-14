// 功能：唤醒 flusher 线程执行写回：先检查当前进程 plug 链表，非空则 blk_flush_plug_list(plug,1) 刷出；若 nr_to_write 参数为 0 则以全局脏 inode 数(get_nr_dirty_inodes()+全局计数)代替；遍历全局 bdi_writeback 链表 DAT_c08189e8，对每个 wb 若有脏数据且其 dirty_time 链表(wb+0xf8) 中的 inode 带 WB_has_dirty_io 标志，则调用 wb_start_writeback_part_0(wb, nr, 0, reason) 启动该 wb 的后台写回。
// 名称：wakeup_flusher_threads
// 地址：0xc04abec4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void wakeup_flusher_threads(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined1 auStack_a0 [128];

  piVar2 = *(int **)(*(int *)(((uint)(auStack_a0 + 0x80) & 0xffffe000) + 0xc) + 0x39c);
  if ((piVar2 != (int *)0x0) &&
     (((piVar2 != (int *)*piVar2 || (piVar2 + 2 != (int *)piVar2[2])) ||
      (piVar2 + 4 != (int *)piVar2[4])))) {
    blk_flush_plug_list(piVar2,1);
  }
  if (param_1 == 0) {
    iVar4 = _DAT_c08423e8 + _DAT_c0842404;
    param_1 = get_nr_dirty_inodes();
    param_1 = param_1 + iVar4;
  }
  puVar5 = DAT_c08189e8;
  if ((undefined4 **)DAT_c08189e8 == &DAT_c08189e8) {
    return;
  }
  do {
    while (puVar5[10] == 0) {
LAB_c04abf02:
      puVar5 = (undefined4 *)*puVar5;
      if ((undefined4 **)puVar5 == &DAT_c08189e8) {
        return;
      }
    }
    puVar1 = puVar5 + 0x3e;
    puVar3 = (undefined4 *)*puVar1;
    if (puVar1 == puVar3) goto LAB_c04abf02;
    do {
      if ((int)(puVar3[-0x2e] << 0x1d) < 0) {
        wb_start_writeback_part_0(puVar3 + -0x2f,param_1,0,param_2);
      }
      puVar3 = (undefined4 *)*puVar3;
    } while (puVar1 != puVar3);
    puVar5 = (undefined4 *)*puVar5;
    if ((undefined4 **)puVar5 == &DAT_c08189e8) {
      return;
    }
  } while( true );
}
