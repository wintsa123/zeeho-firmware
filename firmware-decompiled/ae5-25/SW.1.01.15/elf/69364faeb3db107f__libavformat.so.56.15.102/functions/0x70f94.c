// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avio_feof、avio_r8、FUN_00070c2c、avio_rl16、avio_rl32，使用字符串 "Channels is 0 "，并访问全局量 LAB_0007105e，根据条件分支处理。
// 名称：FUN_00070f94
// 地址：0x70f94
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_00070f94(int param_1,int param_2)

{
  longlong lVar1;
  undefined4 *puVar2;
  byte bVar3;
  char cVar4;
  char cVar5;
  short sVar6;
  ushort uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 extraout_r1;
  undefined1 *puVar12;
  undefined1 *puVar13;
  int *piVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  bool bVar21;
  undefined4 *local_30 [2];
  undefined1 auStack_28 [4];

  iVar15 = *(int *)(param_1 + 0xc);
  uVar19 = *(undefined4 *)(param_1 + 0x10);
  local_30[0] = (undefined4 *)0x0;
  local_30[1] = (undefined4 *)0x0;
  if (*(int *)(iVar15 + 0x30) != 0) {
    return 0;
  }
  if (*(int *)(iVar15 + 0x80) != 0) {
    return 0;
  }
  iVar17 = 0;
  do {
    iVar8 = avio_feof(uVar19);
    if (iVar8 != 0) {
      return -1;
    }
    iVar8 = 1;
    while( true ) {
      uVar16 = *(uint *)(iVar15 + 0x10);
      bVar21 = uVar16 == 2;
      if (uVar16 < 3) {
        bVar21 = iVar17 == 0;
      }
      if (!bVar21) break;
      iVar17 = *(int *)(param_1 + 0xc);
      iVar18 = 0x7d000;
      uVar20 = *(undefined4 *)(param_1 + 0x10);
      uVar16 = 0;
      do {
        iVar10 = avio_feof(uVar20);
        if (iVar10 != 0) {
          *(undefined4 *)(iVar17 + 0x10) = 0;
          break;
        }
        uVar9 = avio_r8(uVar20);
        uVar16 = uVar16 << 8 | uVar9;
        if ((uVar16 & 0xffff) == 0xefbe) {
          *(undefined4 *)(iVar17 + 0x10) = 5;
LAB_0007105e:
          iVar17 = 0;
          if (iVar8 != 300) goto LAB_00071056;
          uVar16 = *(uint *)(iVar15 + 0x10);
          goto joined_r0x0007109c;
        }
        if (uVar16 == 0x4e535666) {
          *(undefined4 *)(iVar17 + 0x10) = 1;
          goto LAB_0007105e;
        }
        if (uVar16 == 0x4e535673) {
          *(undefined4 *)(iVar17 + 0x10) = 3;
          goto LAB_0007105e;
        }
        iVar18 = iVar18 + -1;
      } while (iVar18 != 0);
      if (iVar8 == 300) {
        return -1;
      }
      iVar17 = -1;
LAB_00071056:
      iVar8 = iVar8 + 1;
    }
    if (iVar17 == -1) {
      return -1;
    }
joined_r0x0007109c:
    if (uVar16 == 3) {
      iVar17 = FUN_00070c2c(param_1);
      if (iVar17 < 0) {
        return iVar17;
      }
      uVar16 = *(uint *)(iVar15 + 0x10);
    }
    if (1 < uVar16 - 4) {
      return -1;
    }
    bVar3 = avio_r8(uVar19);
    iVar8 = avio_rl16(uVar19);
    sVar6 = avio_rl16(uVar19);
    uVar16 = (uint)(bVar3 >> 4) | iVar8 << 4;
    if ((bVar3 & 0xf) != 0) {
      uVar9 = 0;
      do {
        uVar9 = uVar9 + 1;
        uVar7 = avio_rl16(uVar19);
        avio_rl32(uVar19);
        avio_skip(uVar19,extraout_r1,uVar7,0);
        uVar16 = uVar16 + (-6 - (uint)uVar7);
      } while ((bVar3 & 0xf) != uVar9);
    }
    iVar8 = avio_feof(uVar19);
    if (iVar8 != 0) {
      return -1;
    }
    if (uVar16 != 0 || sVar6 != 0) {
      puVar12 = *(undefined1 **)(param_1 + 0x18);
      if (puVar12 == (undefined1 *)0x0) goto LAB_000711f4;
      piVar14 = *(int **)(param_1 + 0x1c);
      puVar13 = puVar12;
      if ((undefined1 *)0x1 < puVar12) {
        puVar13 = auStack_28;
      }
      puVar11 = (undefined4 *)*piVar14;
      if ((undefined1 *)0x1 < puVar12) {
        piVar14 = (int *)piVar14[1];
      }
      local_30[puVar11[1]] = puVar11;
      if ((undefined1 *)0x1 < puVar12) {
        *(int **)(puVar13 + piVar14[1] * 4 + -8) = piVar14;
      }
      puVar11 = local_30[0];
      if (uVar16 == 0) {
        if (local_30[0] != (undefined4 *)0x0) goto LAB_00071186;
      }
      else if (local_30[0] != (undefined4 *)0x0) {
        piVar14 = (int *)local_30[0][3];
        av_get_packet(uVar19,iVar15 + 0x18,uVar16);
        iVar17 = *piVar14;
        uVar16 = *(uint *)(iVar15 + 0x3c);
        *(undefined4 *)(iVar15 + 0x38) = *puVar11;
        if (*(int *)(iVar15 + 0x10) == 4) {
          uVar16 = uVar16 | 1;
        }
        *(int *)(iVar15 + 0x28) = iVar17;
        *(int *)(iVar15 + 0x2c) = iVar17 >> 0x1f;
        *(uint *)(iVar15 + 0x3c) = uVar16;
LAB_00071186:
        *(int *)puVar11[3] = *(int *)puVar11[3] + 1;
      }
      puVar2 = local_30[1];
      if ((sVar6 != 0) && (local_30[1] != (undefined4 *)0x0)) {
        piVar14 = (int *)local_30[1][3];
        if (*(int *)(local_30[1][2] + 0x34) == 0x204d4350) {
          cVar4 = avio_r8(uVar19);
          cVar5 = avio_r8(uVar19);
          uVar16 = avio_rl16(uVar19);
          sVar6 = sVar6 + -4;
          if (param_2 != 0) {
            puVar2[0x3d] = 0;
            if (cVar5 == '\0') {
              av_log(param_1,0x18,"Channels is 0\n");
            }
            else {
              cVar4 = FUN_000ad060(cVar4);
            }
            iVar17 = puVar2[2];
            if (cVar4 == '\b') {
              *(undefined4 *)(iVar17 + 0x30) = 0x10005;
            }
            *(uint *)(iVar17 + 0x19c) = (uVar16 & 0xffff) >> 2;
            *(undefined4 *)(iVar17 + 0x1a0) = 1;
          }
        }
        av_get_packet(uVar19,iVar15 + 0x68,sVar6);
        *(undefined4 *)(iVar15 + 0x88) = *puVar2;
        uVar9 = (uint)(*(int *)(iVar15 + 0x10) == 4);
        uVar16 = uVar9;
        if (puVar11 == (undefined4 *)0x0) {
          uVar16 = 0;
        }
        *(uint *)(iVar15 + 0x8c) = uVar9 | *(uint *)(iVar15 + 0x8c);
        if (uVar16 != 0) {
          lVar1 = (longlong)(*(int *)puVar11[3] + -1) * (longlong)*(int *)(iVar15 + 0xd4);
          uVar16 = (uint)lVar1;
          iVar17 = (int)((ulonglong)lVar1 >> 0x20);
          lVar1 = lVar1 + CONCAT44(((((iVar17 << 5 | uVar16 >> 0x1b) - iVar17) -
                                    (uint)(uVar16 * 0x20 < uVar16)) * 2 +
                                   (uint)CARRY4(uVar16 * 0x1f,uVar16 * 0x1f)) * 2 +
                                   (uint)CARRY4(uVar16 * 0x3e,uVar16 * 0x3e),uVar16 * 0x7c);
          uVar16 = (uint)lVar1;
          *(longlong *)(iVar15 + 0x78) =
               (longlong)*(int *)(iVar15 + 0xd0) * (longlong)(int)*(short *)(iVar15 + 0xcc) +
               CONCAT44((int)((ulonglong)lVar1 >> 0x20) * 8 | uVar16 >> 0x1d,uVar16 * 8);
        }
        *piVar14 = *piVar14 + 1;
      }
LAB_000711f4:
      *(undefined4 *)(iVar15 + 0x10) = 0;
      return 0;
    }
    *(undefined4 *)(iVar15 + 0x10) = 0;
  } while( true );
}
