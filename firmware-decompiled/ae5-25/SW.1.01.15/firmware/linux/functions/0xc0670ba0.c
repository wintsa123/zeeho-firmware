// 功能：IPv4 TCP GRO 接收入口：按需完成 GRO 校验和，记录网络头偏移与 flush_id，调用 tcp_gro_receive 做流聚合。
// 名称：tcp4_gro_receive
// 地址：0xc0670ba0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 tcp4_gro_receive(undefined4 param_1,int param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;

  if (*(short *)(param_2 + 0x24) != 0) goto LAB_c0670c66;
  bVar5 = *(byte *)(param_2 + 0x65) & 3;
  if (bVar5 == 3) {
    uVar7 = *(uint *)(param_2 + 0x20);
    if (uVar7 <= (uint)*(ushort *)(param_2 + 0x6c) -
                 (*(int *)(param_2 + 0xa8) - *(int *)(param_2 + 0xa4))) {
      param_3 = (uint)*(byte *)(param_2 + 0x32);
      if ((*(byte *)(param_2 + 0x32) & 0x38) == 0) goto LAB_c0670c66;
      goto LAB_c0670c8e;
    }
  }
  else {
    uVar7 = *(uint *)(param_2 + 0x20);
  }
  if (*(ushort *)(param_2 + 0x2a) == uVar7) {
LAB_c0670c36:
    param_3 = (uint)*(byte *)(param_2 + 0x32);
    if ((*(byte *)(param_2 + 0x32) & 0x38) != 0) {
LAB_c0670c8e:
      uVar7 = param_3 & 0xffffffc7 | (((param_3 & 0x3f) >> 3) + 7 & 7) << 3;
      *(char *)(param_2 + 0x32) = (char)uVar7;
      uVar2 = tcp_gro_receive(param_1,param_2,uVar7,param_4);
      return uVar2;
    }
    bVar5 = *(byte *)(param_2 + 0x65) & 3;
  }
  else {
    param_3 = (uint)*(byte *)(param_2 + 0x32);
    if ((*(byte *)(param_2 + 0x32) & 0x38) != 0) goto LAB_c0670c8e;
    if (*(int *)(param_2 + 0x18) == 0) {
      iVar1 = *(int *)(param_2 + 0xa8);
      iVar3 = iVar1;
    }
    else {
      iVar1 = *(int *)(param_2 + 0xa8);
      iVar3 = *(int *)(param_2 + 0x18);
    }
    iVar3 = iVar3 + ((*(int *)(param_2 + 0xa4) + (uint)*(ushort *)(param_2 + 0x98)) - iVar1);
    uVar7 = (*(int *)(param_2 + 0x54) + 6) - uVar7;
    uVar4 = *(uint *)(iVar3 + 0xc);
    uVar8 = *(uint *)(iVar3 + 0x10);
    uVar6 = uVar8 + uVar4;
    uVar7 = uVar7 >> 8 | uVar7 * 0x1000000;
    uVar7 = uVar6 + uVar7 + CARRY4(uVar8,uVar4) +
            (uint)(CARRY4(uVar6,uVar7) || CARRY4(uVar6 + uVar7,(uint)CARRY4(uVar8,uVar4)));
    if (-1 < (int)(param_3 << 0x1d)) {
LAB_c0670c10:
      *(uint *)(param_2 + 0x34) = uVar7;
      iVar3 = __skb_gro_checksum_complete(param_2);
      if (iVar3 != 0) {
        if (-1 < (int)((uint)*(byte *)(param_2 + 0x65) << 0x1e)) {
          *(byte *)(param_2 + 0x66) = *(byte *)(param_2 + 0x66) | 0x40;
        }
        *(undefined2 *)(param_2 + 0x24) = 1;
        return 0;
      }
      goto LAB_c0670c36;
    }
    uVar4 = (uint)CARRY4(*(uint *)(param_2 + 0x34),uVar7) + *(uint *)(param_2 + 0x34) + uVar7;
    param_3 = 0;
    if (~(uVar4 + (uVar4 >> 0x10 | uVar4 * 0x10000)) >> 0x10 != 0) goto LAB_c0670c10;
  }
  if (bVar5 == 1) {
    bVar5 = *(byte *)(param_2 + 0x66);
    param_3 = bVar5 & 0x30;
    if (param_3 != 0x30) {
      param_3 = ((bVar5 & 0x3f) >> 4) + 1;
      *(byte *)(param_2 + 0x66) = bVar5 & 0xcf | (byte)((param_3 & 3) << 4);
    }
  }
  else if (bVar5 == 0) {
    *(uint *)(param_2 + 100) = *(uint *)(param_2 + 100) & 0xffcffcff | 0x100;
  }
LAB_c0670c66:
  uVar2 = tcp_gro_receive(param_1,param_2,param_3,param_4);
  return uVar2;
}
