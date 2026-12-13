// 功能：功能未能确认；可见对 proc_dointvec_minmax、setup_per_zone_wmarks 的调用。
// 名称：watermark_scale_factor_sysctl_handler
// 地址：0xc04684d0
// 组件：Linux
// 反编译器：Ghidra 12.2

int watermark_scale_factor_sysctl_handler(undefined4 param_1,int param_2)

{
  int iVar1;

  iVar1 = proc_dointvec_minmax();
  if ((iVar1 == 0) && (param_2 != 0)) {
    setup_per_zone_wmarks();
    return 0;
  }
  return iVar1;
}
