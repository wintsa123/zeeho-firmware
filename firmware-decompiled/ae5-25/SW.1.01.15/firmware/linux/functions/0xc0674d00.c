// 功能：IPv4 UDP 早期解复用：从 IP 头解析 UDP 端口与地址，查找并校验套接字（含多播源过滤、reuseport 组），增加引用后把套接字和 input 回调挂到 skb，避免后续完整查找。
// 名称：udp_v4_early_demux
// 地址：0xc0674d00
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void udp_v4_early_demux(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  ushort uVar2;
  bool bVar3;
  int iVar4;
  bool bVar5;
  int iVar6;
  int extraout_r2;
  uint uVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  int iVar12;
  ushort *puVar13;

  iVar6 = *(int *)(param_1 + 0xa4);
  puVar13 = (ushort *)((uint)*(ushort *)(param_1 + 0x96) + iVar6);
  uVar10 = *(uint *)(param_1 + 0x54);
  iVar12 = *(int *)(*(int *)(param_1 + 0x14) + 0xc0);
  uVar7 = (int)puVar13 + (8 - *(int *)(param_1 + 0xa8));
  if (uVar10 - *(int *)(param_1 + 0x58) < uVar7) {
    if (uVar10 < uVar7) {
      return;
    }
    iVar6 = __pskb_pull_tail(param_1,(*(int *)(param_1 + 0x58) - uVar10) + uVar7,iVar6,uVar7,param_4
                            );
    if (iVar6 == 0) {
      return;
    }
    iVar6 = *(int *)(param_1 + 0xa4);
    puVar13 = (ushort *)((uint)*(ushort *)(param_1 + 0x96) + iVar6);
  }
  uVar7 = *(byte *)(param_1 + 100) & 7;
  iVar6 = (uint)*(ushort *)(param_1 + 0x98) + iVar6;
  if (uVar7 - 1 < 2) {
    iVar9 = *(int *)(*(int *)(param_1 + 0x14) + 0x1bc);
    if (iVar9 == 0) {
      return;
    }
    if ((uVar7 == 2) &&
       (iVar9 = ip_check_mc_rcu(iVar9,*(undefined4 *)(iVar6 + 0x10),*(undefined4 *)(iVar6 + 0xc),
                                *(undefined1 *)(iVar6 + 9)), iVar9 == 0)) {
      return;
    }
    uVar1 = puVar13[1];
    if (10 < _SUB_00000004) {
      return;
    }
    if (iRam00000000 == 0) {
      return;
    }
    piVar8 = (int *)(iRam00000000 + -0x54);
    if (piVar8 == (int *)0x0) {
      return;
    }
    uVar2 = *puVar13;
    piVar11 = (int *)0x0;
    iVar9 = *(int *)(iVar6 + 0xc);
    iVar6 = *(int *)(iVar6 + 0x10);
    do {
      if (((((*(ushort *)(piVar8 + 2) == (ushort)(uVar1 << 8 | uVar1 >> 8)) &&
            (*piVar8 == 0 || iVar9 == *piVar8)) &&
           (uVar2 == *(ushort *)(piVar8 + 3) || *(ushort *)(piVar8 + 3) == 0)) &&
          ((iVar6 == piVar8[1] || piVar8[1] == 0 &&
           (-1 < (int)((uint)*(byte *)((int)piVar8 + 0x13) << 0x1a))))) &&
         ((piVar8[5] == 0 || iVar12 == piVar8[5] &&
          (iVar4 = ip_mc_sf_allow(piVar8,iVar6,iVar9,iVar12), iVar4 != 0)))) {
        if (piVar11 != (int *)0x0) {
          return;
        }
        piVar11 = piVar8;
      }
    } while ((piVar8[0x15] != 0) && (piVar8 = (int *)(piVar8[0x15] + -0x54), piVar8 != (int *)0x0));
    if (piVar11 == (int *)0x0) {
      return;
    }
  }
  else {
    if ((*(byte *)(param_1 + 100) & 7) != 0) {
      return;
    }
    iVar9 = *(int *)(iVar6 + 0x10);
    udp4_portaddr_hash(&DAT_c082e2c8,iVar9,puVar13[1] << 8 | puVar13[1] >> 8);
    if (iRam00000000 == 0) {
      return;
    }
    piVar11 = (int *)(iRam00000000 + -0x18);
    if (piVar11 == (int *)0x0) {
      return;
    }
    if (((uint)*puVar13 | extraout_r2 << 0x10) != *(uint *)(iRam00000000 + -0xc)) {
      return;
    }
    if (*(int *)(iVar6 + 0xc) != *(int *)(iRam00000000 + -0x18)) {
      return;
    }
    if (iVar9 != *(int *)(iRam00000000 + -0x14)) {
      return;
    }
    if (iVar12 != *(int *)(iRam00000000 + -4) && *(int *)(iRam00000000 + -4) != 0) {
      return;
    }
  }
  piVar8 = piVar11 + 0x19;
  iVar6 = 2;
  while( true ) {
    HintPreloadData(piVar8);
    do {
      ExclusiveAccess(piVar8);
      iVar12 = *piVar8;
      bVar5 = false;
      if (iVar12 == iVar6) {
        bVar3 = (bool)hasExclusiveAccess(piVar8);
        bVar5 = true;
        if (bVar3) {
          bVar5 = false;
          *piVar8 = iVar6 + 1;
        }
      }
    } while (bVar5);
    if (iVar6 == iVar12) break;
    if (iVar12 == 0) {
      return;
    }
    iVar6 = iVar12;
  }
  *(int **)(param_1 + 0x10) = piVar11;
  *(undefined4 *)(param_1 + 0x4c) = 0xc0619fd1;
  uVar7 = piVar11[0x30];
  if ((uVar7 != 0) &&
     ((*(short *)(uVar7 + 0x36) == 0 ||
      (uVar7 = (**(code **)(*(int *)(uVar7 + 0x10) + 0xc))(), uVar7 != 0)))) {
    if ((int)((uint)*(ushort *)(uVar7 + 0x30) << 0x1b) < 0) {
      piVar8 = (int *)(uVar7 + 0x40);
      HintPreloadData(piVar8);
      do {
        ExclusiveAccess(piVar8);
        iVar6 = *piVar8;
        if (iVar6 == 0) goto LAB_c0674ef8;
        bVar5 = (bool)hasExclusiveAccess(piVar8);
      } while (!bVar5);
      *piVar8 = iVar6 + 1;
LAB_c0674ef8:
      if (iVar6 == 0) {
        return;
      }
      *(uint *)(param_1 + 0x48) = uVar7;
      return;
    }
    *(uint *)(param_1 + 0x48) = uVar7 | 1;
  }
  return;
}
