// 功能：XFRM隧道模式输入：校验外层头并剥离，必要时pskb_expand_head/memmove恢复内层IP头。
// 名称：xfrm4_mode_tunnel_input
// 地址：0xc0686d48
// 组件：Linux
// 反编译器：Ghidra 12.2

int xfrm4_mode_tunnel_input(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;

  if (*(char *)(param_2 + 0x3b) != '\x04') {
    return -0x16;
  }
  uVar3 = *(uint *)(param_2 + 0x54);
  if ((uVar3 - *(int *)(param_2 + 0x58) < 0x14) &&
     ((uVar3 < 0x14 ||
      (iVar2 = __pskb_pull_tail(param_2,(*(int *)(param_2 + 0x58) + 0x14) - uVar3), iVar2 == 0)))) {
    return -0x16;
  }
  if ((((int)((uint)*(byte *)(param_2 + 0x62) << 0x1f) < 0) &&
      ((*(uint *)(*(int *)(param_2 + 0xa0) + 0x20) & 0xffff) != 1)) &&
     (iVar2 = pskb_expand_head(param_2,0,0,0x2080020), iVar2 != 0)) {
    return iVar2;
  }
  uVar3 = (uint)*(byte *)(param_1 + 0x99);
  if ((int)(uVar3 << 0x1e) < 0) {
    iVar2 = *(int *)(param_2 + 0xa4) + (uint)*(ushort *)(param_2 + 0x96);
    uVar4 = (uint)*(byte *)(iVar2 + 1) +
            ((*(ushort *)(iVar2 + 10) & 0xff) << 8 | (uint)(*(ushort *)(iVar2 + 10) >> 8));
    uVar3 = *(byte *)(param_2 + 0x39) & 0xfffffffc | *(byte *)(iVar2 + 1) & 3;
    *(char *)(iVar2 + 1) = (char)uVar3;
    if (uVar4 + 1 >> 0x10 != 0) {
      uVar4 = uVar4 + 1 & 0xffff;
    }
    uVar4 = uVar4 - uVar3;
    uVar4 = uVar4 + (uVar4 >> 0x10);
    *(ushort *)(iVar2 + 10) = (ushort)((uVar4 & 0xff) << 8) | (ushort)(uVar4 >> 8) & 0xff;
    uVar3 = (uint)*(byte *)(param_1 + 0x99);
  }
  if (-1 < (int)(uVar3 << 0x1f)) {
    iVar2 = *(int *)(param_2 + 0xa4);
    if ((*(byte *)(param_2 + 0x39) & 3) != 3) goto LAB_c0686dd2;
    iVar5 = (uint)*(ushort *)(param_2 + 0x96) + iVar2;
    uVar3 = *(byte *)(iVar5 + 1) + 1;
    if (-1 < (int)(uVar3 * 0x40000000)) goto LAB_c0686dd2;
    *(byte *)(iVar5 + 1) = *(byte *)(iVar5 + 1) | 3;
    uVar3 = *(ushort *)(iVar5 + 10) + 0xfbff + (uVar3 & 3) * 0x100;
    if (0xfffe < uVar3) {
      uVar3 = uVar3 + 1;
    }
    *(short *)(iVar5 + 10) = (short)uVar3;
  }
  iVar2 = *(int *)(param_2 + 0xa4);
LAB_c0686dd2:
  uVar1 = *(ushort *)(param_2 + 0x9a);
  iVar5 = *(int *)(param_2 + 0xa8) - iVar2;
  *(short *)(param_2 + 0x98) = (short)iVar5;
  if (uVar1 == 0xffff) {
    return 0;
  }
  uVar3 = iVar5 - (uint)*(ushort *)(param_2 + 0x5c);
  *(short *)(param_2 + 0x9a) = (short)uVar3;
  memmove((void *)(iVar2 + (uVar3 & 0xffff)),(void *)((uint)uVar1 + iVar2),
          (uint)*(ushort *)(param_2 + 0x5c));
  return 0;
}
