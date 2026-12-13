// 功能：功能未能确认；可见对 lib_hfp_hf_general_operations 的调用。
// 名称：hfp_sink_get_subs_num
// 地址：0x49bb8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined1 * hfp_sink_get_subs_num(int param_1)

{
  if (DAT_00126e7d != '\0') {
    return &DAT_00126e7d;
  }
  if (param_1 == 0) {
    return (undefined1 *)0x0;
  }
  lib_hfp_hf_general_operations(0xf,&DAT_00126e70,0);
  return (undefined1 *)0x0;
}
