// 功能：功能未能确认；可见对 __pskb_pull_tail、__csum_ipv6_magic 的调用。
// 名称：tcp6_gso_segment
// 地址：0xc06bf7a8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc06bf83e) */

undefined4 tcp6_gso_segment(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;

  if (-1 < (int)((uint)*(ushort *)(*(int *)(param_1 + 0xa0) + 6) << 0x1a)) {
    return 0xffffffea;
  }
  uVar4 = *(uint *)(param_1 + 0x54);
  if ((uVar4 - *(int *)(param_1 + 0x58) < 0x14) &&
     ((uVar4 < 0x14 ||
      (iVar5 = __pskb_pull_tail(param_1,(*(int *)(param_1 + 0x58) + 0x14) - uVar4), iVar5 == 0)))) {
    return 0xffffffea;
  }
  uVar4 = *(byte *)(param_1 + 0x65) & 3;
  if (uVar4 != 3) {
    iVar5 = *(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98);
    *(undefined2 *)((uint)*(ushort *)(param_1 + 0x96) + *(int *)(param_1 + 0xa4) + 0x10) = 0;
    uVar1 = *(ushort *)(param_1 + 0x96);
    *(byte *)(param_1 + 0x65) = *(byte *)(param_1 + 0x65) | 3;
    iVar6 = *(int *)(param_1 + 0xa4);
    uVar4 = *(uint *)(param_1 + 0x54);
    uVar7 = __csum_ipv6_magic(iVar5 + 8,iVar5 + 0x18,
                              uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 |
                              (uVar4 >> 0x10 & 0xff) << 8 | uVar4 >> 0x18,0x6000000,0);
    uVar4 = (uint)((ulonglong)uVar7 >> 0x20);
    uVar3 = (uint)uVar7;
    *(short *)((uint)uVar1 + iVar6 + 0x10) =
         (short)(uVar3 + (uVar3 >> 0x10 | uVar3 << 0x10) >> 0x10);
    *(undefined2 *)(param_1 + 0x6e) = 0x10;
    *(undefined2 *)(param_1 + 0x6c) = *(undefined2 *)(param_1 + 0x96);
  }
  uVar2 = tcp_gso_segment(param_1,uVar4,param_3,param_4);
  return uVar2;
}
