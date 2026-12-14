// 功能：TCP GRO 接收合并：遍历同一流等待聚合的 skb 列表，比较序号连续性、窗口、MSS、时间戳与标志位，满足条件时调用 skb_gro_receive 合并，否则标记 flush。
// 名称：tcp_gro_receive
// 地址：0xc0670968
// 组件：Linux
// 反编译器：Ghidra 12.2

int * tcp_gro_receive(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  ushort uVar11;
  uint uVar12;
  uint *puVar13;
  uint *puVar14;
  bool bVar15;

  iVar9 = *(int *)(param_2 + 0x20);
  uVar7 = iVar9 + 0x14;
  if (*(uint *)(param_2 + 0x1c) < uVar7) {
    uVar5 = *(uint *)(param_2 + 0x54);
    iVar6 = *(int *)(param_2 + 0x58);
    if ((uVar5 - iVar6 < uVar7) &&
       ((uVar5 < uVar7 ||
        (iVar6 = __pskb_pull_tail(param_2,(iVar6 - uVar5) + uVar7,iVar6,uVar7,param_4), iVar6 == 0))
       )) goto LAB_c0670996;
    *(undefined4 *)(param_2 + 0x18) = 0;
    *(undefined4 *)(param_2 + 0x1c) = 0;
    piVar4 = (int *)(*(int *)(param_2 + 0xa8) + iVar9);
    if (piVar4 == (int *)0x0) goto LAB_c0670996;
  }
  else {
    piVar4 = (int *)(*(int *)(param_2 + 0x18) + iVar9);
  }
  bVar1 = *(byte *)(piVar4 + 3);
  uVar7 = (uint)(bVar1 >> 4) * 4;
  if (0x13 < uVar7) {
    uVar5 = iVar9 + uVar7;
    if (uVar5 <= *(uint *)(param_2 + 0x1c)) {
LAB_c06709c2:
      iVar9 = *(int *)(param_2 + 0x20) + uVar7;
      *(int *)(param_2 + 0x20) = iVar9;
      uVar12 = *(int *)(param_2 + 0x54) - iVar9;
      uVar5 = piVar4[3];
      piVar3 = (int *)*param_1;
      do {
        piVar2 = piVar3;
        if (piVar2 == (int *)0x0) {
          uVar5 = uVar5 & 0x2f00;
          if (uVar12 == 0) {
            uVar5 = uVar5 | 1;
          }
          *(ushort *)(param_2 + 0x24) = (ushort)(uVar5 != 0) | *(ushort *)(param_2 + 0x24);
          return (int *)0x0;
        }
        if ((*(byte *)((int)piVar2 + 0x32) & 1) != 0) {
          iVar9 = piVar2[0x29] + (uint)*(ushort *)((int)piVar2 + 0x96);
          if (*piVar4 == *(int *)(piVar2[0x29] + (uint)*(ushort *)((int)piVar2 + 0x96))) {
            bVar15 = bVar1 >> 4 != 5;
            puVar13 = (uint *)(uint)*(ushort *)(piVar2 + 9);
            puVar14 = (uint *)(piVar4[2] ^ *(uint *)(iVar9 + 8));
            uVar10 = uVar5 & 0x8000 | (uint)puVar13;
            if (bVar15 && 0x13 < uVar7) {
              puVar13 = (uint *)(iVar9 + 0x10);
            }
            uVar10 = (uint)puVar14 | uVar10;
            if (bVar15 && 0x13 < uVar7) {
              puVar14 = (uint *)(piVar4 + 4);
            }
            uVar10 = (uVar5 ^ *(uint *)(iVar9 + 0xc)) & 0xffff76ff | uVar10;
            if (bVar15 && 0x13 < uVar7) {
              do {
                puVar13 = puVar13 + 1;
                uVar8 = (int)puVar14 + (8 - (int)piVar4);
                puVar14 = puVar14 + 1;
                uVar10 = uVar10 | *puVar14 ^ *puVar13;
              } while (uVar8 < uVar7);
            }
            if (((*(ushort *)((int)piVar2 + 0x26) == 1) && (*(short *)(piVar2 + 10) == 1)) &&
               ((int)((uint)*(byte *)((int)piVar2 + 0x33) << 0x1d) < 0)) {
              *(byte *)((int)piVar2 + 0x33) = *(byte *)((int)piVar2 + 0x33) & 0xfb;
            }
            else {
              uVar10 = uVar10 | *(ushort *)((int)piVar2 + 0x26);
            }
            uVar8 = *(uint *)(iVar9 + 4);
            uVar7 = piVar4[1];
            uVar11 = *(ushort *)(piVar2[0x28] + 2);
            if ((uint)uVar11 <= uVar12 - 1) {
              uVar10 = uVar10 | 1;
            }
            if (((piVar2[0x15] - piVar2[8]) +
                 (uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                 uVar8 >> 0x18) ==
                 (uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                 uVar7 >> 0x18) && uVar10 == 0) &&
               (iVar9 = skb_gro_receive(param_1,param_2), iVar9 == 0)) {
              iVar9 = *param_1;
              uVar7 = uVar5 & 0x2f00;
              if (uVar12 < uVar11) {
                uVar7 = uVar7 | 1;
              }
              iVar6 = *(int *)(iVar9 + 0xa4) + (uint)*(ushort *)(iVar9 + 0x96);
              *(uint *)(iVar6 + 0xc) = *(uint *)(iVar6 + 0xc) | uVar5 & 0x900;
              if (iVar9 == 0) {
                uVar11 = (ushort)(uVar7 != 0);
                param_1 = (int *)0x0;
                goto LAB_c0670aea;
              }
            }
            else {
              uVar7 = uVar5 & 0x2f00;
              if (uVar12 == 0) {
                uVar7 = uVar7 | 1;
              }
            }
            if (uVar7 != 0 || (~*(byte *)(param_2 + 0x32) & 1) != 0) {
              uVar11 = (ushort)(uVar7 != 0);
            }
            else {
              param_1 = (int *)0x0;
              uVar11 = 0;
            }
LAB_c0670aea:
            *(ushort *)(param_2 + 0x24) = uVar11 | *(ushort *)(param_2 + 0x24);
            return param_1;
          }
          *(byte *)((int)piVar2 + 0x32) = *(byte *)((int)piVar2 + 0x32) & 0xfe;
        }
        piVar3 = (int *)*piVar2;
        param_1 = piVar2;
      } while( true );
    }
    uVar12 = *(uint *)(param_2 + 0x54);
    iVar6 = *(int *)(param_2 + 0x58);
    if ((uVar5 <= uVar12 - iVar6) ||
       ((uVar5 <= uVar12 &&
        (iVar6 = __pskb_pull_tail(param_2,(iVar6 - uVar12) + uVar5,iVar6,uVar5,param_4), iVar6 != 0)
        ))) {
      *(undefined4 *)(param_2 + 0x18) = 0;
      *(undefined4 *)(param_2 + 0x1c) = 0;
      piVar4 = (int *)(*(int *)(param_2 + 0xa8) + iVar9);
      if (piVar4 != (int *)0x0) goto LAB_c06709c2;
    }
  }
LAB_c0670996:
  *(ushort *)(param_2 + 0x24) = *(ushort *)(param_2 + 0x24) | 1;
  return (int *)0x0;
}
