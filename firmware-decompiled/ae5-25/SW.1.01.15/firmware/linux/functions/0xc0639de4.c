// 功能：按 TSO 状态构造单个分段头部：从 skb 线性区拷贝 L2/L3/L4 头，IPv4 时写 IP 总长与自增 ID、IPv6 时写 payload 长度，写入当前 TCP 序号并在非末段时清除 PSH 标志。
// 名称：tso_build_hdr
// 地址：0xc0639de4
// 组件：Linux
// 反编译器：Ghidra 12.2

void tso_build_hdr(int param_1,void *param_2,int param_3,int param_4,char param_5)

{
  void *__src;
  uint uVar1;
  undefined4 uVar2;
  size_t __n;
  int iVar3;
  int iVar4;

  __src = *(void **)(param_1 + 0xa8);
  iVar4 = (uint)*(ushort *)(param_1 + 0x96) + *(int *)(param_1 + 0xa4);
  iVar3 = ((uint)*(ushort *)(param_1 + 0x98) + *(int *)(param_1 + 0xa4)) - (int)__src;
  __n = (iVar4 - (int)__src) + (uint)(*(byte *)(iVar4 + 0xc) >> 4) * 4;
  mmiocpy(param_2,__src,__n);
  if (*(char *)(param_3 + 0xe) == '\0') {
    uVar1 = (param_4 - iVar3) + __n;
    *(ushort *)((int)param_2 + iVar3 + 4) =
         *(ushort *)(param_3 + 0xc) << 8 | *(ushort *)(param_3 + 0xc) >> 8;
    *(ushort *)((int)param_2 + iVar3 + 2) =
         (ushort)((uVar1 & 0xff) << 8) | (ushort)(uVar1 >> 8) & 0xff;
    *(short *)(param_3 + 0xc) = *(short *)(param_3 + 0xc) + 1;
  }
  else {
    uVar1 = param_4 + (uint)(*(byte *)(*(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x96)
                                      + 0xc) >> 4) * 4;
    *(ushort *)((int)param_2 + iVar3 + 4) =
         (ushort)((uVar1 & 0xff) << 8) | (ushort)(uVar1 >> 8) & 0xff;
  }
  uVar2 = *(undefined4 *)(param_3 + 0x10);
  iVar3 = (*(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x96)) - *(int *)(param_1 + 0xa8);
  *(char *)((int)param_2 + iVar3 + 7) = (char)uVar2;
  *(char *)((int)param_2 + iVar3 + 4) = (char)((uint)uVar2 >> 0x18);
  *(char *)((int)param_2 + iVar3 + 5) = (char)((uint)uVar2 >> 0x10);
  *(char *)((int)param_2 + iVar3 + 6) = (char)((uint)uVar2 >> 8);
  if (param_5 == '\0') {
    *(byte *)((int)param_2 + iVar3 + 0xd) = *(byte *)((int)param_2 + iVar3 + 0xd) & 0xf2;
  }
  return;
}
