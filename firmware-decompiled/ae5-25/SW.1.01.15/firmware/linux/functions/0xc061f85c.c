// 功能：生成发送时间戳：取当前时间（ktime_get_with_offset），按需克隆原 skb 或分配 txstamp skb，填入 hwtstamps 后调用 __skb_complete_tx_timestamp 上报时间戳事件。
// 名称：__skb_tstamp_tx
// 地址：0xc061f85c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc061f8b4) */
/* WARNING: Removing unreachable block (ram,0xc061f902) */

void __skb_tstamp_tx(int param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  if (param_3 == 0) {
    return;
  }
  if ((*(ushort *)(param_3 + 0x17c) & 0x800) == 0) {
    iVar1 = skb_clone(param_1,0x2080020);
    if (iVar1 == 0) {
      return;
    }
  }
  else {
    iVar1 = __alloc_skb(0,0x2080020,0,0xffffffff);
    if (iVar1 == 0) {
      return;
    }
    *(byte *)(*(int *)(iVar1 + 0xa0) + 1) =
         *(byte *)(*(int *)(param_1 + 0xa0) + 1) & 0x43 | *(byte *)(*(int *)(iVar1 + 0xa0) + 1);
    *(undefined4 *)(*(int *)(iVar1 + 0xa0) + 0x18) =
         *(undefined4 *)(*(int *)(param_1 + 0xa0) + 0x18);
  }
  if (param_2 == (undefined4 *)0x0) {
    ktime_get_with_offset(&uStack_20,0);
    *(undefined4 *)(iVar1 + 8) = uStack_20;
    *(undefined4 *)(iVar1 + 0xc) = uStack_1c;
  }
  else {
    iVar3 = *(int *)(iVar1 + 0xa0);
    uVar2 = param_2[1];
    *(undefined4 *)(iVar3 + 0x10) = *param_2;
    *(undefined4 *)(iVar3 + 0x14) = uVar2;
  }
  __skb_complete_tx_timestamp(iVar1,param_3,param_4);
  return;
}
