// 功能：功能未能确认；可见对 lock_sock_nested、__inet_stream_connect 的调用。
// 名称：inet_stream_connect
// 地址：0xc067a5d8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 inet_stream_connect(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  lock_sock_nested(*(undefined4 *)(param_1 + 0x14),0,param_3,param_4,param_4);
  uVar1 = __inet_stream_connect(param_1,param_2,param_3,param_4);
  release_sock(*(undefined4 *)(param_1 + 0x14));
  return uVar1;
}
