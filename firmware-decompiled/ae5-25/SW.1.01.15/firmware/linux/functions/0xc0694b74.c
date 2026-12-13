// 功能：功能未能确认；可见对 skb_copy_datagram_iter 的调用。
// 名称：unix_stream_read_actor
// 地址：0xc0694b74
// 组件：Linux
// 反编译器：Ghidra 12.2

int unix_stream_read_actor(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;

  iVar1 = skb_copy_datagram_iter
                    (param_1,param_2 + *(int *)(param_1 + 0x28),*(int *)(param_4 + 8) + 8,param_3,
                     param_4);
  if (iVar1 == 0) {
    iVar1 = param_3;
  }
  return iVar1;
}
