// 功能：检查 flush_dependency。
// 名称：check_flush_dependency
// 地址：0xc042a5c4
// 组件：Linux
// 反编译器：Ghidra 12.2

void check_flush_dependency(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iStack_28;
  int iStack_24;
  undefined4 uStack_20;

  uVar3 = 0;
  if (param_2 != 0) {
    uVar3 = *(undefined4 *)(param_2 + 0xc);
  }
  if (*(int *)(param_1 + 0x80) << 0x1c < 0) {
    return;
  }
  iVar1 = *(int *)(((uint)&iStack_28 & 0xffffe000) + 0xc);
  if (((*(uint *)(((uint)&iStack_28 & 0xffffe000) + 4) & 0x1f0100) == 0) &&
     (*(int *)(iVar1 + 0xc) << 0x1a < 0)) {
    iVar2 = kthread_data();
    iVar1 = *(int *)(((uint)&iStack_28 & 0xffffe000) + 0xc);
    if ((-1 < *(int *)(iVar1 + 0xc) << 0x14) || (DAT_c08346dd != '\0')) goto LAB_c042a624;
  }
  else {
    if (-1 < *(int *)(iVar1 + 0xc) << 0x14) {
      return;
    }
    iVar2 = 0;
    if (DAT_c08346dd != '\0') {
      return;
    }
  }
  iStack_24 = param_1 + 0x5c;
  iStack_28 = iVar1 + 0x30c;
  DAT_c08346dd = '\x01';
  uStack_20 = uVar3;
  warn_slowpath_fmt("kernel/workqueue.c",0x973,
                    "workqueue: PF_MEMALLOC task %d(%s) is flushing !WQ_MEM_RECLAIM %s:%pf",
                    *(undefined4 *)(iVar1 + 0x1e8));
LAB_c042a624:
  if (((iVar2 != 0) &&
      (iVar1 = *(int *)(*(int *)(iVar2 + 0x10) + 4), (*(uint *)(iVar1 + 0x80) & 0x40008) == 8)) &&
     (DAT_c08346de == '\0')) {
    iStack_24 = param_1 + 0x5c;
    iStack_28 = *(int *)(iVar2 + 0xc);
    DAT_c08346de = '\x01';
    uStack_20 = uVar3;
    warn_slowpath_fmt("kernel/workqueue.c",0x976,
                      "workqueue: WQ_MEM_RECLAIM %s:%pf is flushing !WQ_MEM_RECLAIM %s:%pf",
                      iVar1 + 0x5c);
  }
  return;
}
