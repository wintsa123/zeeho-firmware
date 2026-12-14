// 功能：IPv6 GSO分段：拉取扩展头确定上层协议与gso_size，调用对应协议的分段函数并处理IPv6头与分片选项。
// 名称：ipv6_gso_segment
// 地址：0xc06bf428
// 组件：Linux
// 反编译器：Ghidra 12.2

int * ipv6_gso_segment(uint param_1,undefined4 param_2,uint param_3,uint param_4)

{
  code *pcVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  short sVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  ushort uVar14;
  int iVar15;
  int *piVar16;
  uint uVar17;
  undefined1 auStack_2c [8];

  uVar8 = *(uint *)(param_1 + 0x54);
  uVar9 = *(uint *)(param_1 + 0x58);
  iVar15 = *(int *)(param_1 + 0xa4);
  uVar17 = uVar8 - uVar9;
  uVar2 = *(ushort *)(param_1 + 0x9a);
  uVar3 = (short)*(undefined4 *)(param_1 + 0xa8) - (short)iVar15;
  *(ushort *)(param_1 + 0x98) = uVar3;
  uVar6 = param_1;
  uVar4 = uVar3;
  if (uVar17 < 0x28) {
    if (0x27 < uVar8) {
      uVar17 = 0xc06bf5fd;
      uVar6 = __pskb_pull_tail(param_1,(uVar9 + 0x28) - uVar8);
      if (uVar6 != 0) {
        uVar8 = *(uint *)(param_1 + 0x54);
        uVar9 = *(uint *)(param_1 + 0x58);
        iVar15 = *(int *)(param_1 + 0xa4);
        uVar4 = *(ushort *)(param_1 + 0x98);
        goto LAB_c06bf45a;
      }
    }
    piVar16 = (int *)&DAT_ffffffea;
  }
  else {
LAB_c06bf45a:
    iVar13 = *(int *)(param_1 + 0x3c);
    if (0 < iVar13) {
      uVar17 = *(uint *)(*(int *)(param_1 + 0x14) + 0xa8);
      uVar6 = *(uint *)(*(int *)(param_1 + 0x14) + 0xac);
    }
    *(uint *)(param_1 + 0x54) = uVar8 - 0x28;
    if (0 < iVar13) {
      param_3 = param_3 & uVar17;
      param_4 = param_4 & uVar6;
    }
    *(int *)(param_1 + 0x3c) = iVar13 + 0x28;
    if (uVar8 - 0x28 < uVar9) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc06bf60c);
      (*pcVar1)();
    }
    *(int *)(param_1 + 0xa8) = *(int *)(param_1 + 0xa8) + 0x28;
    iVar15 = ipv6_gso_pull_exthdrs(param_1,*(undefined1 *)(iVar15 + (uint)uVar4 + 6));
    if ((int)((uint)*(byte *)(param_1 + 0x66) << 0x1f) < 0) {
      uVar4 = *(ushort *)(*(int *)(param_1 + 0xa0) + 6);
      uVar14 = uVar4 & 0x600;
      if (((uVar4 & 0x600) != 0) && (uVar14 = (ushort)(iVar15 == 0x11), iVar13 < 1)) {
        uVar14 = 0;
      }
    }
    else {
      uVar14 = (ushort)(iVar15 == 0x11);
    }
    piVar16 = *(int **)(&DAT_c0803648 + iVar15 * 4);
    if ((piVar16 == (int *)0x0) || (*piVar16 == 0)) {
      piVar16 = (int *)0xffffffa3;
    }
    else {
      *(short *)(param_1 + 0x96) =
           (short)*(undefined4 *)(param_1 + 0xa8) - (short)*(undefined4 *)(param_1 + 0xa4);
      piVar16 = (int *)(*(code *)*piVar16)(param_1,(code *)*piVar16,param_3,param_4);
      if ((piVar16 != (int *)0x0) && (piVar16 < (int *)0xfffff001)) {
        iVar15 = (uint)uVar3 - (uint)uVar2;
        uVar2 = *(ushort *)(piVar16[0x28] + 6);
        uVar6 = 0;
        piVar11 = piVar16;
        while( true ) {
          iVar12 = (uint)*(ushort *)((int)piVar11 + 0x9a) + iVar15 + piVar11[0x29];
          if (((uVar2 & 0x2000) == 0) || (*(ushort *)(piVar11[0x28] + 2) == 0)) {
            uVar8 = piVar11[0x15] + (-0x28 - iVar15);
          }
          else {
            uVar8 = (piVar11[0xe] + (uint)*(ushort *)(piVar11[0x28] + 2) + piVar11[0x29]) -
                    (iVar12 + 0x28);
          }
          *(ushort *)(iVar12 + 4) = (ushort)((uVar8 & 0xff) << 8) | (ushort)(uVar8 >> 8) & 0xff;
          sVar5 = (short)iVar12 - (short)piVar11[0x29];
          *(short *)(piVar11 + 0x26) = sVar5;
          *(short *)(piVar11 + 0x17) = sVar5 - *(short *)((int)piVar11 + 0x9a);
          if (uVar14 == 0) {
            piVar10 = (int *)*piVar11;
          }
          else {
            piVar7 = (int *)ip6_find_1stfragopt(piVar11,auStack_2c);
            if ((int)piVar7 < 0) {
              kfree_skb_list(piVar16);
              return piVar7;
            }
            uVar4 = (ushort)((uVar6 & 0xff) << 8) | (ushort)(uVar6 >> 8) & 0xff;
            *(ushort *)((int)piVar7 + iVar12 + 2) = uVar4;
            piVar10 = (int *)0x0;
            if (*piVar11 != 0) {
              *(ushort *)((int)piVar7 + iVar12 + 2) = uVar4 | 0x100;
              piVar10 = (int *)*piVar11;
            }
            uVar6 = (uVar6 - 8) +
                    ((*(ushort *)(iVar12 + 4) & 0xff) << 8 | (uint)(*(ushort *)(iVar12 + 4) >> 8));
          }
          if (0 < iVar13) {
            *(undefined2 *)((int)piVar11 + 0x8e) = *(undefined2 *)((int)piVar11 + 0x96);
            piVar11[0x24] = piVar11[0x26];
          }
          if (piVar10 == (int *)0x0) break;
          piVar11 = piVar10;
        }
      }
    }
  }
  return piVar16;
}
