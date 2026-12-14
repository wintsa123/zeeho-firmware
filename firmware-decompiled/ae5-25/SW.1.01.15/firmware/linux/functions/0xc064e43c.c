// 功能：tcp 匹配器：解析 TCP 头（20 字节含源/目的端口），支持端口范围匹配、flags 位掩码校验、以及按选项长度解析 TCP options（可匹配 MSS/SACK 等），综合取反标志返回 1/0。
// 名称：tcp_mt
// 地址：0xc064e43c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint tcp_mt(int param_1,int param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  ushort *puVar4;
  undefined1 *puVar5;
  uint uVar6;
  uint uVar7;
  ushort uVar8;
  ushort *puVar9;
  ushort auStack_5c [10];
  undefined1 auStack_48 [44];

  if (*(int *)(param_2 + 0x14) == 0) {
    iVar3 = *(int *)(param_2 + 0x18);
    puVar9 = *(ushort **)(param_2 + 4);
    if ((*(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x58)) - iVar3 < 0x14) {
      if ((param_1 == 0) || (iVar3 = skb_copy_bits(param_1,iVar3,auStack_5c,0x14), iVar3 < 0))
      goto LAB_c064e4de;
      puVar4 = auStack_5c;
    }
    else {
      puVar4 = (ushort *)(*(int *)(param_1 + 0xa8) + iVar3);
      if (puVar4 == (ushort *)0x0) goto LAB_c064e4de;
    }
    uVar8 = *puVar4 << 8 | *puVar4 >> 8;
    bVar1 = *(byte *)((int)puVar9 + 0xb);
    uVar6 = (uint)bVar1;
    uVar2 = (uint)(*puVar9 <= uVar8);
    if (puVar9[1] < uVar8) {
      uVar2 = 0;
    }
    if ((uVar6 & 1) != uVar2) {
      uVar8 = puVar4[1] << 8 | puVar4[1] >> 8;
      uVar2 = (uint)(puVar9[2] <= uVar8);
      if (puVar9[3] < uVar8) {
        uVar2 = 0;
      }
      if ((-((int)(uVar6 << 0x1e) >> 0x1f) != uVar2) &&
         ((uint)((byte)puVar9[5] != (*(byte *)((int)puVar4 + 0xd) & *(byte *)((int)puVar9 + 9))) ==
          -((int)(uVar6 << 0x1d) >> 0x1f))) {
        uVar8 = puVar9[4];
        if ((byte)uVar8 == 0) {
          return 1;
        }
        uVar2 = (uint)(byte)((byte)puVar4[6] >> 4) * 4;
        if (0x13 < uVar2) {
          uVar2 = uVar2 - 0x14;
          uVar6 = (uVar6 & 0xf) >> 3;
          if (uVar2 == 0) {
            return uVar6;
          }
          iVar3 = *(int *)(param_2 + 0x18) + 0x14;
          if ((*(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x58)) - iVar3 < (int)uVar2) {
            if ((param_1 != 0) &&
               (iVar3 = skb_copy_bits(param_1,iVar3,auStack_48,uVar2), -1 < iVar3)) {
              puVar5 = auStack_48;
LAB_c064e540:
              uVar7 = 0;
              do {
                if ((byte)uVar8 == puVar5[uVar7]) {
                  return (uint)((bVar1 & 8) == 0);
                }
                if ((byte)puVar5[uVar7] < 2) {
                  uVar7 = uVar7 + 1;
                }
                else if ((byte)puVar5[uVar7 + 1] == 0) {
                  uVar7 = uVar7 + 1;
                }
                else {
                  uVar7 = uVar7 + (byte)puVar5[uVar7 + 1];
                }
              } while (uVar7 < uVar2);
              return uVar6;
            }
          }
          else {
            puVar5 = (undefined1 *)(*(int *)(param_1 + 0xa8) + iVar3);
            if (puVar5 != (undefined1 *)0x0) goto LAB_c064e540;
          }
        }
LAB_c064e4de:
        *(undefined1 *)(param_2 + 0x21) = 1;
        return 0;
      }
    }
  }
  else if (*(int *)(param_2 + 0x14) == 1) {
    *(undefined1 *)(param_2 + 0x21) = 1;
    return 0;
  }
  return 0;
}
