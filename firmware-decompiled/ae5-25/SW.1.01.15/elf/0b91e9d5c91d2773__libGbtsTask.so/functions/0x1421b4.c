// 功能：注册 rfcomm_unreg_callback。
// 名称：register_rfcomm_unreg_callback
// 地址：0x1421b4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001421d6) */

void register_rfcomm_unreg_callback(undefined4 param_1)

{
  ap_rfcomm_unreg_callback = param_1;
  return;
}
