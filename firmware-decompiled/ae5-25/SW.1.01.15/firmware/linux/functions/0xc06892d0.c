// 功能：IPv4 XFRM协议接收入口：直接调用xfrm_input处理skb。
// 名称：xfrm4_rcv
// 地址：0xc06892d0
// 组件：Linux
// 反编译器：Ghidra 12.2

void xfrm4_rcv(int param_1)

{
  undefined1 uVar1;

  uVar1 = *(undefined1 *)(*(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98) + 9);
  *(undefined4 *)(param_1 + 0x34) = 0x10;
  *(undefined4 *)(param_1 + 0x38) = 2;
  *(undefined4 *)(param_1 + 0x30) = 0;
  xfrm_input(param_1,uVar1,0);
  return;
}
