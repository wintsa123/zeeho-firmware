// 功能：功能未能确认；可见对 set_worker_desc、current_is_workqueue_rescuer 的调用。
// 名称：wb_workfn
// 地址：0xc04abc9c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void wb_workfn(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined1 auStack_68 [4];
  undefined1 auStack_64 [24];
  int iStack_4c;
  undefined1 auStack_48 [12];
  byte bStack_3c;
  undefined4 uStack_38;

  iVar5 = param_1 + -0x8c;
  iVar3 = *(int *)(*(int *)(param_1 + -0x8c) + 0x10c);
  iVar1 = *(int *)(iVar3 + 0x2c);
  if (iVar1 == 0) {
    iVar1 = *(int *)(iVar3 + 8);
  }
  set_worker_desc("flush-%s",iVar1);
  iVar1 = *(int *)(((uint)auStack_68 & 0xffffe000) + 0xc);
  *(uint *)(iVar1 + 0xc) = *(uint *)(iVar1 + 0xc) | 0x800000;
  iVar1 = current_is_workqueue_rescuer();
  if ((iVar1 == 0) || ((~*(uint *)(param_1 + -0x88) & 1) != 0)) {
    do {
      disableIRQinterrupts();
      *(uint *)(param_1 + -0x88) = *(uint *)(param_1 + -0x88) | 2;
      while (*(int *)(((uint)auStack_68 & 0xffffe000) + 4) =
                  *(int *)(((uint)auStack_68 & 0xffffe000) + 4) + 0x200,
            param_1 + -8 != *(int *)(param_1 + -8)) {
        piVar4 = *(int **)(param_1 + -8);
        piVar6 = piVar4 + -6;
        iVar1 = *piVar4;
        piVar2 = (int *)piVar4[1];
        *(int **)(iVar1 + 4) = piVar2;
        *piVar2 = iVar1;
        *piVar4 = (int)piVar4;
        piVar4[1] = (int)piVar4;
        __local_bh_enable_ip(0xc04abd1a,0x200);
        if (piVar6 == (int *)0x0) goto LAB_c04abd6c;
        wb_writeback(iVar5,piVar6);
        finish_writeback_work(iVar5,piVar6);
      }
      __local_bh_enable_ip(0xc04abd1a,0x200);
LAB_c04abd6c:
      iVar3 = *(int *)(param_1 + -0x84);
      iVar1 = __msecs_to_jiffies(5000);
      if (-1 < (-30000 - iVar3) - iVar1) {
        *(undefined4 *)(param_1 + -0x84) = 0xffff8ad0;
        iVar3 = _DAT_c08423e8 + _DAT_c0842404;
        iVar1 = get_nr_dirty_inodes();
        iVar1 = iVar1 + iVar3;
        if (iVar1 != 0) {
          mmioset(auStack_48,0,0x20);
          bStack_3c = 6;
          uStack_38 = 3;
          iStack_4c = iVar1;
          wb_writeback(iVar5,&iStack_4c);
        }
      }
      iVar1 = wb_over_bg_thresh(iVar5);
      if (iVar1 != 0) {
        mmioset(auStack_48,0,0x20);
        iStack_4c = 0x7fffffff;
        bStack_3c = 0xc;
        wb_writeback(iVar5,&iStack_4c);
      }
      disableIRQinterrupts();
      *(uint *)(param_1 + -0x88) = *(uint *)(param_1 + -0x88) & 0xfffffffd;
    } while (param_1 + -8 != *(int *)(param_1 + -8));
  }
  else {
    mmioset(auStack_48,0,0x20);
    iStack_4c = 0x400;
    bStack_3c = bStack_3c | 4;
    uStack_38 = 7;
    blk_start_plug(auStack_64);
    if ((int *)(param_1 + -0x78) == *(int **)(param_1 + -0x78)) {
      queue_io(iVar5,&iStack_4c);
    }
    __writeback_inodes_wb(iVar5,&iStack_4c);
    blk_finish_plug(auStack_64);
  }
  if ((int *)(param_1 + -8) == *(int **)(param_1 + -8)) {
    if (*(int *)(param_1 + -0x88) << 0x1d < 0) {
      wb_wakeup_delayed(iVar5);
    }
  }
  else {
    wb_wakeup(iVar5);
  }
  iVar1 = *(int *)(((uint)auStack_68 & 0xffffe000) + 0xc);
  *(uint *)(iVar1 + 0xc) = *(uint *)(iVar1 + 0xc) & 0xff7fffff;
  return;
}
