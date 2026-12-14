// 功能：IPv4 数据报连接锁包装：lock_sock 后调用 __ip4_datagram_connect 完成路由与地址绑定，再 release_sock。
// 名称：ip4_datagram_connect
// 地址：0xc0670f94
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ip4_datagram_connect(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  lock_sock_nested(param_1,0);
  uVar1 = __ip4_datagram_connect(param_1,param_2,param_3);
  release_sock(param_1);
  return uVar1;
}
