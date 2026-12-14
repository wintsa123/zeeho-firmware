// 功能：触发延迟探测：在延迟探测锁下递增触发计数，把 pending 链表整体拼接到 work 链表并排队到工作队列。
// 名称：driver_deferred_probe_trigger.part.0
// 地址：0xc0585654
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void driver_deferred_probe_trigger_part_0(void)

{
  bool bVar1;
  int iVar2;
  undefined4 in_r3;

  mutex_lock(&DAT_c08215b4);
  HintPreloadData(0xc08497bc);
  do {
    ExclusiveAccess(0xc08497bc);
    iVar2 = _DAT_c08497bc + 1;
    bVar1 = (bool)hasExclusiveAccess(0xc08497bc);
  } while (!bVar1);
  _DAT_c08497bc = iVar2;
  if ((undefined4 **)DAT_c08215c0 != &DAT_c08215c0) {
    DAT_c08215c0[1] = DAT_c08215cc;
    *DAT_c08215cc = DAT_c08215c0;
    *DAT_c08215c4 = &DAT_c08215c8;
    DAT_c08215cc = DAT_c08215c4;
    DAT_c08215c0 = &DAT_c08215c0;
    DAT_c08215c4 = &DAT_c08215c0;
  }
  mutex_unlock(&DAT_c08215b4);
  queue_work_on(1,0,&DAT_c08215d0,in_r3);
  return;
}
