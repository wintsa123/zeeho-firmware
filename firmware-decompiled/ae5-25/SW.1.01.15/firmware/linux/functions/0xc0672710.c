// 功能：UDP 断连接口：加套接字锁后调用 __udp_disconnect 清除连接信息与路由，解锁并返回 0。
// 名称：udp_disconnect
// 地址：0xc0672710
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
udp_disconnect(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  lock_sock_nested(param_1,0,param_3,param_4,param_4);
  __udp_disconnect(param_1,param_2);
  release_sock(param_1);
  return 0;
}
