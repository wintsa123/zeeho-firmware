// 功能：功能未能确认；可见对 proc_dointvec_minmax、writeback_set_ratelimit 的调用。
// 名称：dirty_ratio_handler
// 地址：0xc046a614
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int dirty_ratio_handler(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = DAT_c0818834;
  iVar2 = proc_dointvec_minmax();
  if ((iVar2 == 0 && param_2 != 0) && (DAT_c0818834 != iVar1)) {
    writeback_set_ratelimit();
    _DAT_c0842340 = 0;
    return iVar2;
  }
  return iVar2;
}
