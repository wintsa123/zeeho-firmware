// 功能：功能未能确认。
// 名称：hfp_register_at_cmd_state
// 地址：0x124d34
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00124d56) */

void hfp_register_at_cmd_state(undefined4 param_1)

{
  ap_send_at_cmd_state = param_1;
  return;
}
