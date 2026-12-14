// 功能：IPv6 BEET输入解封：pskb_expand_head后重排首部并恢复内层IPv6报文。
// 名称：xfrm6_beet_input
// 地址：0xc06bcb58
// 组件：Linux
// 反编译器：Ghidra 12.2

int xfrm6_beet_input(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  bool bVar11;

  bVar11 = (bool)(*(byte *)(param_2 + 0x62) & 1);
  uVar2 = *(ushort *)(param_2 + 0x5c) + 0x28;
  if ((*(byte *)(param_2 + 0x62) & 1) == 0) {
    iVar9 = *(int *)(param_2 + 0xa4);
    iVar10 = *(int *)(param_2 + 0xa8);
    uVar8 = iVar10 - iVar9;
    if (uVar2 <= uVar8) goto LAB_c06bcb9a;
LAB_c06bcc06:
    iVar3 = uVar2 - uVar8;
    if (!(bVar11 != false || iVar3 != 0)) goto LAB_c06bcb9a;
  }
  else {
    iVar9 = *(int *)(param_2 + 0xa4);
    iVar10 = *(int *)(param_2 + 0xa8);
    uVar8 = iVar10 - iVar9;
    uVar5 = *(uint *)(*(int *)(param_2 + 0xa0) + 0x20);
    bVar11 = (uVar5 & 0xffff) - ((int)uVar5 >> 0x10) != 1;
    if (uVar8 < uVar2) goto LAB_c06bcc06;
    iVar3 = 0;
    if (!bVar11) goto LAB_c06bcb9a;
  }
  iVar9 = pskb_expand_head(param_2,iVar3 + 0x3fU & 0xffffffc0,0,0x2080020,param_4);
  if (iVar9 != 0) {
    return iVar9;
  }
  iVar9 = *(int *)(param_2 + 0xa4);
  iVar10 = *(int *)(param_2 + 0xa8);
LAB_c06bcb9a:
  uVar1 = *(ushort *)(param_2 + 0x9a);
  iVar3 = (iVar10 + -0x28) - iVar9;
  *(int *)(param_2 + 0xa8) = iVar10 + -0x28;
  *(short *)(param_2 + 0x98) = (short)iVar3;
  *(int *)(param_2 + 0x54) = *(int *)(param_2 + 0x54) + 0x28;
  if (uVar1 != 0xffff) {
    uVar2 = iVar3 - (uint)*(ushort *)(param_2 + 0x5c);
    *(short *)(param_2 + 0x9a) = (short)uVar2;
    memmove((void *)(iVar9 + (uVar2 & 0xffff)),(void *)((uint)uVar1 + iVar9),
            (uint)*(ushort *)(param_2 + 0x5c));
  }
  xfrm6_beet_make_header(param_2);
  iVar9 = *(int *)(param_2 + 0xa4) + (uint)*(ushort *)(param_2 + 0x98);
  uVar2 = *(int *)(param_2 + 0x54) - 0x28;
  *(ushort *)(iVar9 + 4) = (ushort)((uVar2 & 0xff) << 8) | (ushort)(uVar2 >> 8) & 0xff;
  uVar4 = *(undefined4 *)(param_1 + 0x38);
  uVar6 = *(undefined4 *)(param_1 + 0x3c);
  uVar7 = *(undefined4 *)(param_1 + 0x40);
  *(undefined4 *)(iVar9 + 0x18) = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(iVar9 + 0x1c) = uVar4;
  *(undefined4 *)(iVar9 + 0x20) = uVar6;
  *(undefined4 *)(iVar9 + 0x24) = uVar7;
  uVar4 = *(undefined4 *)(param_1 + 0x48);
  uVar6 = *(undefined4 *)(param_1 + 0x4c);
  uVar7 = *(undefined4 *)(param_1 + 0x50);
  *(undefined4 *)(iVar9 + 8) = *(undefined4 *)(param_1 + 0x44);
  *(undefined4 *)(iVar9 + 0xc) = uVar4;
  *(undefined4 *)(iVar9 + 0x10) = uVar6;
  *(undefined4 *)(iVar9 + 0x14) = uVar7;
  return 0;
}
