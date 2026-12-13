// 功能：功能未能确认；可见对 blk_flush_plug_list、get_nr_dirty_inodes 的调用。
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
