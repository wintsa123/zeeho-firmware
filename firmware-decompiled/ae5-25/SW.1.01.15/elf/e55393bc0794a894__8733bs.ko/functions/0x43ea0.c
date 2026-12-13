// 功能：功能未能确认；可见对 cpwm_int_hdl 的调用。
// 名称：cpwm_event_callback
// 地址：0x43ea0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void cpwm_event_callback(int param_1)

{
  undefined1 uStack_c;
  undefined1 local_b;

  local_b = 2;
  cpwm_int_hdl(*(undefined4 *)(param_1 + -0xaa4),&uStack_c);
  return;
}
