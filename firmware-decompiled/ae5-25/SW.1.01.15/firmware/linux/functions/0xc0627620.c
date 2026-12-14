// 功能：GRO 接收处理：根据 skb 协议查找匹配的 GRO 回调或 offload ptype，比较流哈希并尝试合并分片、更新总长度与 gso 信息，必要时通过 gro_pull_from_frag0 搬运 frag 数据，返回处理结果码。
// 名称：dev_gro_receive
// 地址：0xc0627620
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined1 dev_gro_receive(int param_1,undefined4 *param_2)

{
  short sVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  byte bVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  uint uVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  undefined1 uVar15;
  int *piVar16;
  uint uVar17;
  int iVar18;
  uint __n;
  int iVar19;

  if (((((*(uint *)(param_2[5] + 0x88) & 0x4000) != 0) && (*(short *)(param_2[0x28] + 2) == 0)) &&
      (*(int *)(param_2[0x28] + 8) == 0)) &&
     (-1 < (int)((uint)*(byte *)((int)param_2 + 0x66) << 0x19))) {
    sVar1 = *(short *)(param_2 + 0x25);
    __n = (uint)*(ushort *)(param_2[5] + 0x156);
    iVar18 = param_2[0x1e];
    for (piVar16 = *(int **)(param_1 + 0x1c); piVar16 != (int *)0x0; piVar16 = (int *)*piVar16) {
      *(undefined2 *)(piVar16 + 9) = 0;
      if (iVar18 == piVar16[0x1e]) {
        uVar17 = (uint)(*(ushort *)((int)piVar16 + 0x7e) ^ *(ushort *)((int)param_2 + 0x7e)) |
                 piVar16[5] ^ param_2[5];
        if (piVar16[0x12] == 0 && param_2[0x12] == 0) {
LAB_c06276f8:
          if (__n == 0xe) {
LAB_c062773c:
            iVar19 = piVar16[0x29] + (uint)*(ushort *)((int)piVar16 + 0x9a);
            iVar8 = param_2[0x29] + (uint)*(ushort *)((int)param_2 + 0x9a);
            iVar9 = *(int *)(iVar8 + 10);
            bVar2 = *(short *)(piVar16[0x29] + (uint)*(ushort *)((int)piVar16 + 0x9a)) ==
                    *(short *)(param_2[0x29] + (uint)*(ushort *)((int)param_2 + 0x9a));
            bVar4 = *(int *)(iVar8 + 2) == *(int *)(iVar19 + 2);
            bVar5 = *(int *)(iVar19 + 6) == *(int *)(iVar8 + 6);
            bVar3 = *(int *)(iVar19 + 10) == iVar9;
            if ((bVar2 && ((bVar4 && bVar5) && bVar3)) && uVar17 == 0) {
              iVar9 = 1;
            }
            bVar6 = (byte)iVar9;
            if ((!bVar2 || ((!bVar4 || !bVar5) || !bVar3)) || uVar17 != 0) {
              bVar6 = 0;
            }
          }
          else {
            if (uVar17 != 0) goto LAB_c0627738;
            iVar8 = memcmp((void *)((uint)*(ushort *)((int)piVar16 + 0x9a) + piVar16[0x29]),
                           (void *)((uint)*(ushort *)((int)param_2 + 0x9a) + param_2[0x29]),__n);
            bVar6 = iVar8 == 0;
          }
        }
        else {
          uVar7 = piVar16[0x12] & 0xfffffffe;
          uVar12 = param_2[0x12] & 0xfffffffe;
          if (((uVar7 == 0) == (uVar12 == 0)) &&
             ((uint)*(byte *)(uVar12 + 0x98) == (uint)*(byte *)(uVar7 + 0x98))) {
            uVar7 = memcmp((void *)(uVar7 + 0x58),(void *)(uVar12 + 0x58),
                           *(byte *)(uVar12 + 0x98) + 0x48);
            uVar17 = uVar17 | uVar7;
            goto LAB_c06276f8;
          }
          uVar17 = uVar17 | 1;
          if (__n == 0xe) goto LAB_c062773c;
LAB_c0627738:
          bVar6 = 0;
        }
        *(byte *)((int)piVar16 + 0x32) = *(byte *)((int)piVar16 + 0x32) & 0xfe | bVar6 & 1;
      }
      else {
        *(byte *)((int)piVar16 + 0x32) = *(byte *)((int)piVar16 + 0x32) & 0xfe;
      }
    }
    puVar11 = DAT_c0800e84;
    if ((undefined4 **)DAT_c0800e84 != &DAT_c0800e84) {
      do {
        if ((*(short *)(puVar11 + -4) == sVar1) && (puVar11[-2] != 0)) {
          *(undefined2 *)(param_2 + 9) = 0;
          *(undefined2 *)((int)param_2 + 0x2a) = 0;
          sVar1 = ((short)param_2[0x2a] - (short)param_2[0x29]) + (short)param_2[8];
          bVar6 = *(byte *)((int)param_2 + 0x65) & 3;
          *(short *)(param_2 + 0x26) = sVar1;
          *(ushort *)((int)param_2 + 0x32) = *(ushort *)((int)param_2 + 0x32) & 0x813c | 0x400;
          *(short *)(param_2 + 0x17) = sVar1 - *(short *)((int)param_2 + 0x9a);
          if (bVar6 == 1) {
            *(byte *)((int)param_2 + 0x32) =
                 ((char)((*(byte *)((int)param_2 + 0x66) & 0x3f) >> 4) + '\x01') * '\b' |
                 *(byte *)((int)param_2 + 0x32) & 0xc3;
          }
          else if (bVar6 == 2) {
            *(byte *)((int)param_2 + 0x32) = *(byte *)((int)param_2 + 0x32) & 0xc3 | 4;
            param_2[0xd] = param_2[0x1b];
          }
          else {
            *(byte *)((int)param_2 + 0x32) = *(byte *)((int)param_2 + 0x32) & 0xc3;
          }
          puVar10 = (undefined4 *)(*(code *)puVar11[-2])(param_1 + 0x1c,param_2);
          goto LAB_c062781a;
        }
        puVar11 = (undefined4 *)*puVar11;
      } while ((undefined4 **)puVar11 != &DAT_c0800e84);
      puVar10 = (undefined4 *)0x0;
LAB_c062781a:
      if ((undefined4 **)puVar11 != &DAT_c0800e84) {
        bVar6 = *(byte *)((int)param_2 + 0x32);
        if (puVar10 != (undefined4 *)0x0) {
          puVar11 = (undefined4 *)*puVar10;
          *puVar10 = *puVar11;
          *puVar11 = 0;
          napi_gro_complete();
          *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
        }
        if ((bVar6 & 1) != 0) {
          return (bVar6 & 0xc0) != 0;
        }
        if (*(short *)(param_2 + 9) == 0) {
          if (*(uint *)(param_1 + 0x10) < 8) {
            *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) + 1;
          }
          else {
            puVar13 = *(undefined4 **)(param_1 + 0x1c);
            puVar11 = (undefined4 *)*puVar13;
            puVar14 = puVar13;
            if ((undefined4 *)*puVar13 == (undefined4 *)0x0) {
              puVar14 = puVar10;
            }
            else {
              while( true ) {
                puVar13 = puVar11;
                if ((undefined4 *)*puVar13 == (undefined4 *)0x0) break;
                puVar11 = (undefined4 *)*puVar13;
                puVar14 = puVar13;
              }
            }
            *puVar14 = 0;
            *puVar13 = 0;
            napi_gro_complete();
          }
          uVar15 = 2;
          param_2[0xe] = param_2;
          param_2[0xb] = 0xffff8ad0;
          *(undefined2 *)(param_2 + 10) = 1;
          *(short *)(param_2[0x28] + 2) = (short)param_2[0x15] - (short)param_2[8];
          *param_2 = *(undefined4 *)(param_1 + 0x1c);
          *(undefined4 **)(param_1 + 0x1c) = param_2;
          goto LAB_c062764e;
        }
      }
    }
  }
  uVar15 = 3;
LAB_c062764e:
  if (0 < (int)((param_2[8] - param_2[0x15]) + param_2[0x16])) {
    gro_pull_from_frag0(param_2);
  }
  return uVar15;
}
