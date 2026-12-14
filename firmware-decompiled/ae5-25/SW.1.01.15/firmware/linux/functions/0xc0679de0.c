// 功能：inet 套接字接收包装：调用具体协议的 recvmsg 回调读取数据，成功后清零 msghdr 的标志字段并返回字节数。
// 名称：inet_recvmsg
// 地址：0xc0679de0
// 组件：Linux
// 反编译器：Ghidra 12.2

void inet_recvmsg(int param_1,int param_2)

{
  int iVar1;

  iVar1 = (**(code **)(*(int *)(*(int *)(param_1 + 0x14) + 0x20) + 0x2c))();
  if (-1 < iVar1) {
    *(undefined4 *)(param_2 + 4) = 0;
  }
  return;
}
