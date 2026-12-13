// 功能：功能未能确认；可见对 tcp_default_init_rwnd、tcp_sndbuf_expand 的调用。
// 名称：tcp_init_buffer_space
// 地址：0xc066277c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc06627ba) */

void tcp_init_buffer_space(int param_1)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;

  if ((int)((uint)*(byte *)(param_1 + 0xe0) << 0x1a) < 0) {
    uVar4 = (uint)(*(byte *)(param_1 + 0xe0) >> 4);
  }
  else {
    uVar2 = *(ushort *)(param_1 + 0x400);
    iVar3 = tcp_default_init_rwnd((uint)uVar2);
    iVar3 = iVar3 * (uVar2 + 0x250) * 8;
    bVar1 = *(byte *)(param_1 + 0xe0);
    if (iVar3 <= *(int *)(param_1 + 0xac)) {
      bVar1 = bVar1 >> 4;
    }
    uVar4 = (uint)bVar1;
    if (*(int *)(param_1 + 0xac) < iVar3) {
      uVar4 = (uint)(bVar1 >> 4);
      if (DAT_c0802c80 <= iVar3) {
        iVar3 = DAT_c0802c80;
      }
      *(int *)(param_1 + 0xac) = iVar3;
    }
  }
  if (-1 < (int)(uVar4 << 0x1f)) {
    tcp_sndbuf_expand(param_1);
  }
  *(undefined4 *)(param_1 + 0x56c) = *(undefined4 *)(param_1 + 0x4b8);
  *(undefined4 *)(param_1 + 0x570) = *(undefined4 *)(param_1 + 0x37c);
  uVar4 = *(int *)(param_1 + 0xac) - (*(int *)(param_1 + 0xac) >> 1);
  *(undefined4 *)(param_1 + 0x574) = 0xffff8ad0;
  if (*(uint *)(param_1 + 1000) < uVar4) {
    uVar6 = (uint)*(ushort *)(param_1 + 0x400);
    uVar5 = *(uint *)(param_1 + 1000);
  }
  else {
    *(uint *)(param_1 + 1000) = uVar4;
    uVar6 = (uint)*(ushort *)(param_1 + 0x400);
    uVar5 = uVar4;
    if ((int)(uVar6 * 4) < (int)uVar4) {
      uVar5 = uVar4 - ((int)uVar4 >> 0x1f);
      if ((int)uVar5 < (int)(uVar6 * 4)) {
        uVar5 = uVar6 * 4;
      }
      *(uint *)(param_1 + 1000) = uVar5;
    }
  }
  if ((uVar6 * 2 < uVar5) && (uVar4 < uVar6 + uVar5)) {
    uVar5 = uVar4 - uVar6;
    if ((int)(uVar4 - uVar6) < (int)(uVar6 * 2)) {
      uVar5 = uVar6 * 2;
    }
    *(uint *)(param_1 + 1000) = uVar5;
  }
  *(undefined4 *)(param_1 + 0x480) = 0xffff8ad0;
  if (*(uint *)(param_1 + 0x3ec) <= uVar5) {
    uVar5 = *(uint *)(param_1 + 0x3ec);
  }
  *(uint *)(param_1 + 0x3ec) = uVar5;
  return;
}
