// 功能：功能未能确认；可见对 lock_sock_nested、__udp_disconnect 的调用。
// 名称：udp_abort
// 地址：0xc0672730
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 udp_abort(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  lock_sock_nested(param_1,0,param_3,param_4,param_4);
  *(undefined4 *)(param_1 + 300) = param_2;
  (**(code **)(param_1 + 0x1b0))(param_1);
  __udp_disconnect(param_1,0);
  release_sock(param_1);
  return 0;
}
