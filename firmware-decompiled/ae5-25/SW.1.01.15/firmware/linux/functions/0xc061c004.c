// 功能：为 TX 时间戳上报构造错误队列报文：克隆原 skb、填写 scm_timestamping 时间戳并通过 sock_queue_err_skb 入队。
// 名称：__skb_complete_tx_timestamp
// 地址：0xc061c004
// 组件：Linux
// 反编译器：Ghidra 12.2

void __skb_complete_tx_timestamp(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  __memzero(param_1 + 0x18,0x2c);
  *(undefined4 *)(param_1 + 0x38) = param_3;
  *(undefined4 *)(param_1 + 0x30) = 0x2a;
  *(undefined1 *)(param_1 + 0x34) = 4;
  uVar2 = 0;
  if (*(int *)(param_1 + 0x14) != 0) {
    uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x14) + 0xc0);
  }
  *(undefined4 *)(param_1 + 0x18) = uVar2;
  if ((int)((uint)*(ushort *)(param_2 + 0x17c) << 0x18) < 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0xa0) + 0x18);
    *(int *)(param_1 + 0x3c) = iVar1;
    if ((*(uint *)(param_2 + 0xe0) & 0xffffff00) == 0x10600) {
      *(int *)(param_1 + 0x3c) = iVar1 - *(int *)(param_2 + 0x180);
    }
  }
  iVar1 = sock_queue_err_skb(param_2,param_1);
  if (iVar1 == 0) {
    return;
  }
  kfree_skb(param_1);
  return;
}
