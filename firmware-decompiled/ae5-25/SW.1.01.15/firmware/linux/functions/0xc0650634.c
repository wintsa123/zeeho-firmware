// 功能：功能未能确认；可见对 seq_printf 的调用。
// 名称：rt_cache_seq_show
// 地址：0xc0650634
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 rt_cache_seq_show(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_2 == 1) {
    seq_printf(param_1,"%-127s\n",
               "Iface\tDestination\tGateway \tFlags\t\tRefCnt\tUse\tMetric\tSource\t\tMTU\tWindow\tIRTT\tTOS\tHHRef\tHHUptod\tSpecDst"
               ,param_4,param_4);
    return 0;
  }
  return 0;
}
