// 功能：解析AF_PACKET发送的virtio_net元数据：按vnet_hdr设置gso类型与校验和字段并返回错误。
// 名称：__packet_snd_vnet_parse
// 地址：0xc06c0360
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __packet_snd_vnet_parse(byte *param_1,uint param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;

  if (-1 < (int)((uint)*param_1 << 0x1f)) {
    if (param_2 < *(ushort *)(param_1 + 2)) {
      return 0xffffffea;
    }
    bVar1 = param_1[1];
    bVar3 = 0;
    if (bVar1 != 0) {
      bVar2 = bVar1 & 0x7f;
      if (bVar2 == 3) {
        bVar3 = 2;
      }
      else if (bVar2 == 4) {
        bVar3 = 0x20;
      }
      else {
        bVar3 = 1;
        if (bVar2 != 1) {
          return 0xffffffea;
        }
      }
      if ((int)((uint)bVar1 << 0x18) < 0) {
        bVar3 = bVar3 | 8;
      }
      if (*(short *)(param_1 + 4) == 0) {
        return 0xffffffea;
      }
    }
    param_1[1] = bVar3;
    return 0;
  }
  uVar4 = (uint)*(ushort *)(param_1 + 2);
  uVar5 = (uint)*(ushort *)(param_1 + 6) + (uint)*(ushort *)(param_1 + 8) + 2;
  if (uVar4 < uVar5) {
    uVar4 = uVar5 & 0xffff;
    *(short *)(param_1 + 2) = (short)uVar5;
  }
  if (param_2 < uVar4) {
    return 0xffffffea;
  }
  bVar1 = param_1[1];
  bVar3 = 0;
  if (bVar1 != 0) {
    bVar2 = bVar1 & 0x7f;
    if (bVar2 == 3) {
      bVar3 = 2;
    }
    else if (bVar2 == 4) {
      bVar3 = 0x20;
    }
    else {
      bVar3 = 1;
      if (bVar2 != 1) {
        return 0xffffffea;
      }
    }
    if ((int)((uint)bVar1 << 0x18) < 0) {
      bVar3 = bVar3 | 8;
    }
    if (*(short *)(param_1 + 4) == 0) {
      return 0xffffffea;
    }
  }
  param_1[1] = bVar3;
  return 0;
}
