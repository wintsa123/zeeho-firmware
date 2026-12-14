// 功能：计算 TCP 接收窗口：依据 sk_rcvbuf 剩余空间、MSS 与窗口缩放决定可通告的窗口值，必要时更新 rcv_wnd。
// 名称：__tcp_select_window
// 地址：0xc06675f8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0667616) */

uint __tcp_select_window(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;

  iVar8 = *(int *)(param_1 + 0xac);
  iVar5 = iVar8 - *(int *)(param_1 + 0x88);
  uVar4 = iVar8 - (iVar8 >> 1);
  uVar6 = iVar5 - (iVar5 >> 1);
  uVar3 = *(uint *)(param_1 + 1000);
  if ((int)uVar4 <= (int)*(uint *)(param_1 + 1000)) {
    uVar3 = uVar4;
  }
  uVar7 = (uint)*(ushort *)(param_1 + 0x2ee);
  if (((int)uVar3 < (int)(uint)*(ushort *)(param_1 + 0x2ee)) && (uVar7 = uVar3, (int)uVar3 < 1)) {
LAB_c0667690:
    uVar4 = 0;
  }
  else {
    if ((int)uVar6 < (int)uVar3 >> 1) {
      *(undefined1 *)(param_1 + 0x2dd) = 0;
      if (DAT_c0802c8c != 0) {
        uVar9 = (uint)*(ushort *)(param_1 + 0x400) << 2;
        uVar2 = *(uint *)(param_1 + 0x3ec);
        if (uVar9 <= *(uint *)(param_1 + 0x3ec)) {
          uVar2 = uVar9;
        }
        *(uint *)(param_1 + 0x3ec) = uVar2;
      }
      bVar1 = *(byte *)(param_1 + 0x465);
      uVar2 = (int)uVar4 >> 4;
      if ((int)uVar4 >> 4 < (int)uVar7) {
        uVar2 = uVar7;
      }
      uVar6 = uVar6 & -1 << (bVar1 >> 4);
      if ((int)uVar6 < (int)uVar2) goto LAB_c0667690;
    }
    else {
      bVar1 = *(byte *)(param_1 + 0x465);
    }
    uVar4 = *(uint *)(param_1 + 0x4b8);
    if (*(uint *)(param_1 + 0x3ec) <= uVar6) {
      uVar6 = *(uint *)(param_1 + 0x3ec);
    }
    if ((bVar1 & 0xf0) != 0) {
      uVar3 = (uint)(bVar1 >> 4);
      if (((int)uVar6 >> uVar3) << uVar3 != uVar6) {
        uVar6 = ((int)uVar6 >> uVar3) + 1 << uVar3;
      }
      return uVar6;
    }
    if ((int)uVar4 <= (int)(uVar6 - uVar7) || (int)uVar6 < (int)uVar4) {
      iVar5 = __divsi3(uVar6,uVar7,1,uVar6,param_4);
      return uVar7 * iVar5;
    }
    if (uVar7 == uVar3) {
      if ((int)(((int)uVar3 >> 1) + uVar4) < (int)uVar6) {
        uVar4 = uVar6;
      }
      return uVar4;
    }
  }
  return uVar4;
}
