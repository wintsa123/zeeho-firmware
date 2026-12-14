// 功能：构造 SYN-ACK 报文：分配 skb、压入 TCP 头、设置序号/确认号、窗口、MSS/时间戳/SACK 等选项并设置校验和，返回构造好的 skb。
// 名称：tcp_make_synack
// 地址：0xc0666c64
// 组件：Linux
// 反编译器：Ghidra 12.2

int tcp_make_synack(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  ushort *puVar8;
  uint uVar9;
  bool bVar10;
  ulonglong uVar11;
  ushort uStack_40;
  undefined2 uStack_3e;
  byte bStack_3c;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;

  iVar2 = __alloc_skb(0xd0,0x2080020,0,0xffffffff);
  if (iVar2 == 0) {
    dst_release(param_2);
    return 0;
  }
  *(int *)(iVar2 + 0xa8) = *(int *)(iVar2 + 0xa8) + 0xd0;
  *(int *)(iVar2 + 0x9c) = *(int *)(iVar2 + 0x9c) + 0xd0;
  if (param_5 == 0) {
    skb_set_owner_w(iVar2,param_3);
  }
  else if (param_5 == 1) {
    skb_set_owner_w(iVar2,param_1);
  }
  *(int *)(iVar2 + 0x48) = param_2;
  uVar3 = *(uint *)((*(uint *)(param_2 + 0x14) & 0xfffffffc) + 0x1c);
  if (uVar3 == 0) {
    uVar3 = (**(code **)(*(int *)(param_2 + 0x10) + 0x10))(param_2);
  }
  uVar6 = (uint)*(ushort *)(param_1 + 0x468);
  if ((uVar6 != 0) && ((int)uVar6 <= (int)uVar3)) {
    uVar3 = uVar6;
  }
  __memzero(&uStack_40,0x18);
  uVar11 = sched_clock();
  uVar6 = (uint)(uVar11 >> 0x20);
  *(undefined4 *)(iVar2 + 0xc) = 0xffff8ad0;
  lVar1 = (uVar11 & 0xffffffff) * 0x8d4fdf3b;
  uVar7 = (uint)((ulonglong)lVar1 >> 0x20);
  bVar10 = 0x72b020c4 < (uint)lVar1;
  uVar11 = (uVar11 & 0xffffffff) * 0x83126e97 +
           (ulonglong)
           CONCAT14(0x7ced9168 < uVar7 || CARRY4(uVar7 + 0x83126e97,(uint)bVar10),
                    uVar7 + 0x83126e97 + (uint)bVar10);
  uVar7 = (uint)(uVar11 >> 0x20);
  uVar9 = (uint)((ulonglong)uVar6 * 0x8d4fdf3b + (uVar11 & 0xffffffff) >> 0x20);
  lVar1 = (ulonglong)uVar6 * 0x83126e97 + (ulonglong)CONCAT14(CARRY4(uVar9,uVar7),uVar9 + uVar7);
  *(uint *)(iVar2 + 8) = (uint)lVar1 >> 9 | (int)((ulonglong)lVar1 >> 0x20) << 0x17;
  uVar4 = *(undefined4 *)(param_3 + 0xcc);
  *(byte *)(iVar2 + 0x65) = *(byte *)(iVar2 + 0x65) & 0xe7 | 8;
  uStack_3e = (undefined2)uVar3;
  *(undefined4 *)(iVar2 + 0x78) = uVar4;
  uVar3 = (uint)*(byte *)(param_3 + 0xa9);
  if ((int)(uVar3 << 0x1d) < 0) {
    uVar6 = 0x20;
    bStack_3c = *(byte *)(param_3 + 0xa8) >> 4;
    uStack_40 = uStack_40 | 8;
  }
  else {
    uVar6 = 0x24;
  }
  if ((int)(uVar3 << 0x1f) < 0) {
    uStack_30 = *(undefined4 *)(param_3 + 0x78);
    uVar6 = uVar6 - 0xc;
    uStack_34 = 0xffff8ad0;
    uStack_40 = uStack_40 | 2;
  }
  if (((int)(uVar3 << 0x1e) < 0) && (uStack_40 = uStack_40 | 1, -1 < (int)(uVar3 << 0x1f))) {
    uVar6 = uVar6 - 4;
  }
  if ((param_4 != 0) && (-1 < *(char *)(param_4 + 0x10))) {
    if (*(char *)(param_4 + 0x11) == '\0') {
      iVar5 = 2;
    }
    else {
      iVar5 = 4;
    }
    uVar3 = *(char *)(param_4 + 0x10) + 3 + iVar5 & 0xfffffffc;
    if (uVar3 <= uVar6) {
      uVar6 = uVar6 - uVar3;
      uStack_40 = uStack_40 | 0x100;
      iStack_2c = param_4;
    }
  }
  skb_push(iVar2,0x3c - uVar6);
  puVar8 = *(ushort **)(iVar2 + 0xa8);
  *(short *)(iVar2 + 0x96) = (short)puVar8 - (short)*(undefined4 *)(iVar2 + 0xa4);
  __memzero(puVar8,0x14);
  *(byte *)((int)puVar8 + 0xd) = *(byte *)((int)puVar8 + 0xd) & 0xed | 0x12;
  if ((int)((uint)*(byte *)(param_3 + 0xa9) << 0x1c) < 0) {
    *(byte *)((int)puVar8 + 0xd) = *(byte *)((int)puVar8 + 0xd) | 0x40;
  }
  *puVar8 = *(ushort *)(param_3 + 0xe) << 8 | *(ushort *)(param_3 + 0xe) >> 8;
  puVar8[1] = *(ushort *)(param_3 + 0xc);
  *(byte *)(iVar2 + 0x65) = *(byte *)(iVar2 + 0x65) | 3;
  uVar3 = *(uint *)(param_3 + 0xd4);
  *(uint *)(puVar8 + 2) =
       uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 | uVar3 >> 0x18;
  uVar3 = *(uint *)(param_3 + 0xdc);
  *(uint *)(puVar8 + 4) =
       uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 | uVar3 >> 0x18;
  uVar3 = *(uint *)(param_3 + 0x60);
  if (0xfffe < uVar3) {
    uVar3 = 0xffff;
  }
  puVar8[7] = (ushort)((uVar3 & 0xff) << 8) | (ushort)(uVar3 >> 8) & 0xff;
  tcp_options_write(puVar8 + 10,0,&uStack_40);
  *(byte *)(puVar8 + 6) = (byte)puVar8[6] & 0xf | (byte)(((int)(0x3c - uVar6) >> 2 & 0xfU) << 4);
  iRam0000002c = iRam0000002c + 1;
  *(undefined4 *)(iVar2 + 8) = 0;
  *(undefined4 *)(iVar2 + 0xc) = 0;
  return iVar2;
}
