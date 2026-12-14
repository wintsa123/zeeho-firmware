// 功能：实现 hfp_register_at_cmd_state：初始化、分配或创建对象并建立所需关联；调用 block。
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
