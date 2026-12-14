// 功能：wb 写回链表变空后的清理：若 WB_has_dirty_io 位已清且三个 io 链表(wb+0xc/+0x14/+0x1c) 均为空，则关中断清 flag&~4 的 WB_has_dirty_io 位，并用 atomic 把 wb->nr_dirty/writeback 计数(param_1[0x19]) 从上层 bdi 计数(*wb+0x28) 中减去；若结果为负触发 WARN(fs/fs-writeback.c:0x78)。
// 名称：wb_io_lists_depopulated
// 地址：0xc04aafe0
// 组件：Linux
// 反编译器：Ghidra 12.2

void wb_io_lists_depopulated(int *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;

  if ((((-1 < param_1[1] << 0x1d) || (param_1 + 3 != (int *)param_1[3])) ||
      (param_1 + 5 != (int *)param_1[5])) || (param_1 + 7 != (int *)param_1[7])) {
    return;
  }
  disableIRQinterrupts();
  param_1[1] = param_1[1] & 0xfffffffb;
  iVar3 = param_1[0x19];
  piVar4 = (int *)(*param_1 + 0x28);
  HintPreloadData(piVar4);
  do {
    ExclusiveAccess(piVar4);
    iVar2 = *piVar4;
    bVar1 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar1);
  *piVar4 = iVar2 - iVar3;
  if ((iVar2 - iVar3 < 0) && (DAT_c0834782 == '\0')) {
    DAT_c0834782 = 1;
    warn_slowpath_null("fs/fs-writeback.c",0x78);
    return;
  }
  return;
}
