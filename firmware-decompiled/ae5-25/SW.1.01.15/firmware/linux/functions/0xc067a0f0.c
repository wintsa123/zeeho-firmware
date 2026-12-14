// 功能：自动绑定本地端口：加锁后若尚未绑定端口则调用协议 get_port 分配，失败返回 -EADDRINUSE，成功后把端口按网络序写入套接字字段。
// 名称：inet_autobind
// 地址：0xc067a0f0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 inet_autobind(int param_1)

{
  int iVar1;

  lock_sock_nested(param_1,0);
  if (*(short *)(param_1 + 0xe) == 0) {
    iVar1 = (**(code **)(*(int *)(param_1 + 0x20) + 0x4c))(param_1);
    if (iVar1 != 0) {
      release_sock(param_1);
      return 0xfffffff5;
    }
    *(ushort *)(param_1 + 0x1d4) = *(ushort *)(param_1 + 0xe) << 8 | *(ushort *)(param_1 + 0xe) >> 8
    ;
  }
  release_sock(param_1);
  return 0;
}
