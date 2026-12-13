// 功能：功能未能确认；可见对 seq_printf、_DumpState 的调用。
// 名称：gc_dump_trigger_show
// 地址：0xc0569c30
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0569c70) */

undefined4
gc_dump_trigger_show(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = *(int *)(*(int *)(param_1 + 0x48) + 4);
  iVar2 = *(int *)(iVar1 + 4);
  if ((iVar2 == 0) && (iVar2 = *(int *)(iVar1 + 8), iVar2 == 0)) {
    iVar2 = *(int *)(iVar1 + 0xc);
  }
  seq_printf(param_1,
             "Experimental debug entry, may be removed in future release, do NOT rely on it!\n",
             param_3,iVar1,param_4);
  seq_printf(param_1,"Get dump from /proc/kmsg or /sys/kernel/debug/gc/galcore_trace\n");
  if (*(int *)(*(int *)(iVar2 + 0xc) + 0x5e4) == 0) {
    _DumpState(iVar2);
    return 0;
  }
  return 0;
}
