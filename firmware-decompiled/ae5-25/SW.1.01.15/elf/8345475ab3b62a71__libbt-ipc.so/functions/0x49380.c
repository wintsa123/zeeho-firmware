// 功能：功能未能确认；可见对 bw_debug 的调用。
// 名称：hfp_sink_terminate_ringtone
// 地址：0x49380
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void hfp_sink_terminate_ringtone(void)

{
  int iVar1;

  if ((theHAL._12_4_ == 0) || (iVar1 = (**(code **)(theHAL._12_4_ + 8))(2), iVar1 != 0)) {
    return;
  }
  bw_debug(0,"hfp_sink_terminate_ringtone");
  return;
}
