// 功能：计算发送队列哈希：设备多队列时依据 skb 已有队列映射、协议头 flow hash（必要时调用 __skb_get_hash）与队列数量取模，返回合法发送队列索引。
// 名称：__skb_tx_hash
// 地址：0xc0624fb4
// 组件：Linux
// 反编译器：Ghidra 12.2

uint __skb_tx_hash(int param_1,int param_2,uint param_3)

{
  byte bVar1;
  uint uVar2;

  if (*(short *)(param_2 + 0x60) == 0) {
    param_3 = param_3 & 0xffff;
    if (*(char *)(param_1 + 0x41e) == '\0') {
      bVar1 = *(byte *)(param_2 + 0x65);
      uVar2 = 0;
    }
    else {
      param_1 = param_1 + (uint)*(byte *)((*(uint *)(param_2 + 0x70) & 0xf) + param_1 + 0x460) * 4;
      bVar1 = *(byte *)(param_2 + 0x65);
      uVar2 = (uint)*(ushort *)(param_1 + 0x422);
      param_3 = (uint)*(ushort *)(param_1 + 0x420);
    }
    if ((bVar1 & 0x18) == 0) {
      __skb_get_hash(param_2);
      uVar2 = uVar2 + (int)((ulonglong)param_3 * (ulonglong)*(uint *)(param_2 + 0x78) >> 0x20) &
              0xffff;
    }
    else {
      uVar2 = uVar2 + (int)((ulonglong)param_3 * (ulonglong)*(uint *)(param_2 + 0x78) >> 0x20) &
              0xffff;
    }
  }
  else {
    uVar2 = (uint)(ushort)(*(short *)(param_2 + 0x60) - 1);
    if (param_3 <= uVar2) {
      do {
        uVar2 = uVar2 - param_3;
      } while (param_3 <= uVar2);
      return uVar2 & 0xffff;
    }
  }
  return uVar2;
}
