// 功能：注册 acl_state_callbackex。
// 名称：register_acl_state_callbackex
// 地址：0x183e94
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00183eb6) */

void register_acl_state_callbackex(undefined4 param_1)

{
  ap_acl_state_callback = param_1;
  return;
}
