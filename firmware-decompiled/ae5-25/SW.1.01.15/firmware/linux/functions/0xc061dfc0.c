// 功能：从 skb 中弹出 VLAN 标签（硬件加速或软件标签），调整协议字段与 MAC 头，并把 VLAN TCI 返回给调用者。
// 名称：__skb_vlan_pop
// 地址：0xc061dfc0
// 组件：Linux
// 反编译器：Ghidra 12.2

int __skb_vlan_pop(int param_1,ushort *param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  ushort uVar2;
  undefined2 uVar3;
  short sVar4;
  byte bVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;

  iVar6 = *(int *)(param_1 + 0xa8) - (*(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x9a));
  if (iVar6 != 0) {
    if (DAT_c083480e == '\0') {
      DAT_c083480e = 1;
      warn_slowpath_fmt("net/core/skbuff.c",0x1222,
                        "__skb_vlan_pop got skb with skb->data not at mac header (offset %d)\n",
                        iVar6,param_4);
      return -0x16;
    }
    return -0x16;
  }
  iVar6 = skb_ensure_writable(param_1,0x12);
  if (iVar6 != 0) {
    return iVar6;
  }
  iVar6 = *(int *)(param_1 + 0xa8);
  bVar5 = *(byte *)(param_1 + 0x65) & 3;
  if (bVar5 == 2) {
    uVar9 = *(uint *)(param_1 + 0x6c);
    uVar7 = csum_partial(iVar6 + 0xc,4,0);
    iVar6 = *(int *)(param_1 + 0xa8);
    *(uint *)(param_1 + 0x6c) = uVar9 + ~uVar7 + (uint)CARRY4(uVar9,~uVar7);
  }
  else if ((bVar5 == 3) &&
          ((int)((*(int *)(param_1 + 0xa4) - iVar6) + (uint)*(ushort *)(param_1 + 0x6c)) < 0)) {
    *(byte *)(param_1 + 0x65) = *(byte *)(param_1 + 0x65) & 0xfc;
  }
  *param_2 = *(ushort *)(iVar6 + 0xe) << 8 | *(ushort *)(iVar6 + 0xe) >> 8;
  memmove((void *)((int)*(void **)(param_1 + 0xa8) + 4),*(void **)(param_1 + 0xa8),0xc);
  uVar7 = *(int *)(param_1 + 0x54) - 4;
  *(uint *)(param_1 + 0x54) = uVar7;
  if (uVar7 < *(uint *)(param_1 + 0x58)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc061e0e2);
    (*pcVar1)();
  }
  iVar8 = *(int *)(param_1 + 0xa8) + 4;
  *(int *)(param_1 + 0xa8) = iVar8;
  uVar3 = *(undefined2 *)(iVar6 + 0x10);
  if ((byte)uVar3 < 6) {
    if (*(short *)(iVar6 + 0x12) == -1) {
      *(undefined2 *)(param_1 + 0x94) = 0x100;
      goto LAB_c061e040;
    }
    uVar3 = 0x400;
  }
  *(undefined2 *)(param_1 + 0x94) = uVar3;
LAB_c061e040:
  uVar2 = *(ushort *)(param_1 + 0x98);
  iVar6 = (*(int *)(param_1 + 0xa4) + (uint)uVar2) - iVar8;
  sVar4 = *(short *)(param_1 + 0x9a) + 4;
  if (iVar6 < 0xe) {
    uVar2 = ((short)iVar8 - (short)*(int *)(param_1 + 0xa4)) + 0xe;
  }
  *(short *)(param_1 + 0x9a) = sVar4;
  if (iVar6 < 0xe) {
    *(ushort *)(param_1 + 0x98) = uVar2;
  }
  *(ushort *)(param_1 + 0x5c) = uVar2 - sVar4;
  return 0;
}
