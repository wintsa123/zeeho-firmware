// 功能：功能未能确认；可见对 skb_splice_bits 的调用。
// 名称：tcp_splice_data_recv
// 地址：0xc065bf04
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_splice_data_recv(int param_1,int param_2,undefined4 param_3,uint param_4)

{
  int iVar1;

  if (*(uint *)(param_1 + 4) <= param_4) {
    param_4 = *(uint *)(param_1 + 4);
  }
  iVar1 = skb_splice_bits(param_2,*(undefined4 *)(param_2 + 0x10),param_3,
                          **(undefined4 **)(param_1 + 8),param_4,(*(undefined4 **)(param_1 + 8))[2])
  ;
  if (0 < iVar1) {
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) - iVar1;
  }
  return;
}
