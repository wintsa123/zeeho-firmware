// 功能：根据当前拥塞窗口、MSS 与已接收数据量评估接收窗口是否可以扩大，并在满足条件时更新 rcv_wnd/rcv_ssthresh。
// 名称：tcp_grow_window
// 地址：0xc065f4ac
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc065f4ca) */
/* WARNING: Removing unreachable block (ram,0xc065f534) */
/* WARNING: Removing unreachable block (ram,0xc065f53e) */

void tcp_grow_window(int param_1,int param_2)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;

  iVar5 = *(int *)(param_1 + 0xac) - *(int *)(param_1 + 0x88);
  iVar5 = iVar5 - (iVar5 >> 1);
  uVar6 = *(uint *)(param_1 + 0x3ec);
  if (iVar5 < *(int *)(param_1 + 1000)) {
    iVar5 = iVar5 - uVar6;
  }
  else {
    iVar5 = *(int *)(param_1 + 1000) - uVar6;
  }
  if ((0 < iVar5) && (DAT_c0802c8c == 0)) {
    uVar7 = *(uint *)(param_2 + 0x54);
    uVar3 = *(int *)(param_2 + 0xac) - (*(int *)(param_2 + 0xac) >> 1);
    if (uVar7 < uVar3) {
      uVar2 = DAT_c0802c80 - (DAT_c0802c80 >> 1);
      do {
        uVar2 = (int)uVar2 >> 1;
        if (uVar2 < uVar6) {
          return;
        }
        uVar3 = (int)uVar3 >> 1;
      } while (uVar7 < uVar3);
      uVar1 = *(ushort *)(param_1 + 0x2ee);
    }
    else {
      uVar1 = *(ushort *)(param_1 + 0x400);
    }
    iVar4 = (uint)uVar1 * 2;
    if (uVar1 != 0) {
      iVar8 = uVar7 * 2;
      if ((int)(uVar7 * 2) < iVar4) {
        iVar8 = iVar4;
      }
      if (iVar5 < iVar8) {
        iVar8 = iVar5;
      }
      *(byte *)(param_1 + 0x2dd) = *(byte *)(param_1 + 0x2dd) | 1;
      *(uint *)(param_1 + 0x3ec) = uVar6 + iVar8;
    }
  }
  return;
}
