// 功能：IPv4 BEET模式输入：校验BEET头、剥离并还原内层IPv4头，调整skb数据指针。
// 名称：xfrm4_beet_input
// 地址：0xc068685c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 xfrm4_beet_input(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint *puVar6;
  undefined1 *puVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  bool bVar16;
  bool bVar17;

  if (*(char *)(param_2 + 0x3b) != '^') {
    iVar13 = 0;
LAB_c068686e:
    skb_push(param_2,0x14);
    iVar8 = *(int *)(param_2 + 0xa4);
    uVar2 = *(ushort *)(param_2 + 0x9a);
    uVar14 = *(int *)(param_2 + 0xa8) - iVar8;
    uVar3 = uVar14 & 0xffff;
    *(short *)(param_2 + 0x98) = (short)uVar14;
    if (uVar2 != 0xffff) {
      uVar14 = uVar14 - *(ushort *)(param_2 + 0x5c);
      *(short *)(param_2 + 0x9a) = (short)uVar14;
      memmove((void *)((uVar14 & 0xffff) + iVar8),(void *)((uint)uVar2 + iVar8),
              (uint)*(ushort *)(param_2 + 0x5c));
      iVar8 = *(int *)(param_2 + 0xa4);
      uVar3 = (uint)*(ushort *)(param_2 + 0x98);
    }
    *(undefined1 *)(iVar8 + uVar3) = 0x45;
    iVar8 = iVar8 + uVar3;
    *(undefined1 *)(iVar8 + 9) = *(undefined1 *)(param_2 + 0x3b);
    *(undefined1 *)(iVar8 + 1) = *(undefined1 *)(param_2 + 0x39);
    *(undefined2 *)(iVar8 + 4) = *(undefined2 *)(param_2 + 0x34);
    *(undefined2 *)(iVar8 + 6) = *(undefined2 *)(param_2 + 0x36);
    *(undefined1 *)(iVar8 + 8) = *(undefined1 *)(param_2 + 0x3a);
    uVar14 = (uint)*(ushort *)(param_2 + 0x98);
    iVar15 = *(int *)(param_2 + 0xa4);
    iVar8 = iVar15 + uVar14;
    uVar9 = (uint)*(byte *)(iVar15 + uVar14) + iVar13 & 0xf;
    *(byte *)(iVar15 + uVar14) = *(byte *)(iVar15 + uVar14) & 0xf0 | (byte)uVar9;
    *(ushort *)(iVar8 + 2) =
         (ushort)((*(uint *)(param_2 + 0x54) & 0xff) << 8) |
         (ushort)(*(uint *)(param_2 + 0x54) >> 8) & 0xff;
    *(undefined4 *)(iVar8 + 0x10) = *(undefined4 *)(param_1 + 0x34);
    uVar5 = *(undefined4 *)(param_1 + 0x44);
    *(undefined2 *)(iVar8 + 10) = 0;
    *(undefined4 *)(iVar8 + 0xc) = uVar5;
    puVar6 = (uint *)(*(int *)(param_2 + 0xa4) + (uint)*(ushort *)(param_2 + 0x98));
    uVar14 = *puVar6;
    uVar10 = puVar6[1];
    uVar9 = uVar9 - 5;
    uVar3 = uVar14 + uVar10;
    uVar11 = puVar6[2];
    uVar4 = uVar3 + uVar11 + (uint)CARRY4(uVar14,uVar10);
    uVar12 = puVar6[3];
    puVar6 = puVar6 + 4;
    bVar16 = CARRY4(uVar3,uVar11) || CARRY4(uVar3 + uVar11,(uint)CARRY4(uVar14,uVar10));
    while( true ) {
      bVar17 = CARRY4(uVar4,uVar12) || CARRY4(uVar4 + uVar12,(uint)bVar16);
      uVar4 = uVar4 + uVar12 + (uint)bVar16;
      uVar12 = *puVar6;
      if ((uVar9 & 0xf) == 0) break;
      uVar9 = uVar9 - 1;
      puVar6 = puVar6 + 1;
      bVar16 = bVar17;
    }
    uVar14 = uVar4 + uVar12 + (uint)bVar17 +
             (uint)(CARRY4(uVar4,uVar12) || CARRY4(uVar4 + uVar12,(uint)bVar17));
    *(ushort *)(iVar8 + 10) = ~(ushort)(uVar14 + (uVar14 >> 0x10 | uVar14 * 0x10000) >> 0x10);
    return 0;
  }
  uVar14 = *(uint *)(param_2 + 0x54);
  uVar3 = uVar14 - *(int *)(param_2 + 0x58);
  if ((3 < uVar3) ||
     ((3 < uVar14 &&
      (iVar13 = *(int *)(param_2 + 0x58) + 4,
      iVar13 = __pskb_pull_tail(param_2,iVar13 - uVar14,uVar3,iVar13,param_4), iVar13 != 0)))) {
    puVar7 = *(undefined1 **)(param_2 + 0xa8);
    uVar3 = (byte)puVar7[2] + 4;
    uVar14 = ((byte)puVar7[1] + 1) * 8 - uVar3;
    if (uVar14 < 0xfb && (uVar14 & 3) == 0) {
      uVar9 = *(uint *)(param_2 + 0x54);
      uVar4 = *(uint *)(param_2 + 0x58);
      *(undefined1 *)(param_2 + 0x3b) = *puVar7;
      if (uVar9 - uVar4 < uVar3) {
        if (uVar9 < uVar3) {
          return 0xffffffea;
        }
        iVar13 = __pskb_pull_tail(param_2,(uVar4 - uVar9) + uVar3,uVar4,uVar4 - uVar9,param_4);
        if (iVar13 == 0) {
          return 0xffffffea;
        }
        uVar9 = *(uint *)(param_2 + 0x54);
        uVar4 = *(uint *)(param_2 + 0x58);
      }
      *(uint *)(param_2 + 0x54) = uVar9 - uVar3;
      if (uVar9 - uVar3 < uVar4) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(2,0xc06869c2);
        (*pcVar1)();
      }
      iVar13 = (int)(uVar14 * 0x400000) >> 0x18;
      *(uint *)(param_2 + 0xa8) = uVar3 + *(int *)(param_2 + 0xa8);
      goto LAB_c068686e;
    }
  }
  return 0xffffffea;
}
