// 功能：功能未能确认；可见对 __skb_tx_hash 的调用。
// 名称：__netdev_pick_tx
// 地址：0xc0625024
// 组件：Linux
// 反编译器：Ghidra 12.2

uint __netdev_pick_tx(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;

  iVar2 = *(int *)(param_2 + 0x10);
  if (iVar2 == 0) {
    uVar3 = __skb_tx_hash(param_1,param_2,*(undefined4 *)(param_1 + 0x230));
    return uVar3;
  }
  uVar3 = *(uint *)(iVar2 + 0x5c);
  if (((int)uVar3 < 0) || ((int)((uint)*(byte *)(param_2 + 0x65) << 0x1d) < 0)) {
    uVar1 = *(uint *)(param_1 + 0x230);
  }
  else {
    uVar1 = *(uint *)(param_1 + 0x230);
    if (uVar3 < uVar1) {
      return uVar3 & 0xffff;
    }
  }
  uVar1 = __skb_tx_hash(param_1,param_2,uVar1);
  if (((uVar3 != uVar1) && ((1 << *(sbyte *)(iVar2 + 0x12) & 0xffffefbfU) != 0)) &&
     (*(int *)(iVar2 + 0xc4) != 0)) {
    *(uint *)(iVar2 + 0x5c) = uVar1;
  }
  return uVar1;
}
