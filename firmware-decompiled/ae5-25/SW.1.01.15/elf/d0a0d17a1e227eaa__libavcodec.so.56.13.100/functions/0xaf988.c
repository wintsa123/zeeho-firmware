// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_003409a8、av_packet_get_side_data、memcpy、av_log、avpriv_request_sample，使用字符串 "cinepak_decode failed "，并访问全局量 LAB_000afdb2，按多分支选择处理路径。
// 名称：FUN_000af988
// 地址：0xaf988
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_000af988(int param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  undefined2 *puVar1;
  undefined1 uVar2;
  byte bVar3;
  byte bVar4;
  undefined2 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  ushort uVar10;
  undefined4 *puVar11;
  int extraout_r1;
  uint uVar12;
  int iVar13;
  undefined4 *puVar14;
  uint *puVar15;
  undefined4 *puVar16;
  uint uVar17;
  int iVar18;
  byte *pbVar19;
  uint *puVar20;
  undefined4 *puVar21;
  undefined2 *puVar22;
  uint uVar23;
  undefined4 *puVar24;
  void *pvVar25;
  int iVar26;
  undefined4 *puVar27;
  int iVar28;
  int *piVar29;
  uint *puVar30;
  uint *puVar31;
  uint *puVar32;
  undefined4 *puVar33;
  int iVar34;
  bool bVar35;
  uint local_7c;
  uint local_74;
  uint local_70;
  int local_68;
  int local_64;
  uint local_60;

  iVar18 = *(int *)(param_4 + 0x1c);
  piVar29 = *(int **)(param_1 + 0x3c);
  piVar29[2] = *(int *)(param_4 + 0x18);
  piVar29[3] = iVar18;
  iVar6 = FUN_003409a8(param_1,piVar29[1]);
  if (iVar6 < 0) {
    return iVar6;
  }
  if ((piVar29[6] != 0) &&
     (pvVar25 = (void *)av_packet_get_side_data(param_4,0), pvVar25 != (void *)0x0)) {
    *(undefined4 *)(piVar29[1] + 0x130) = 1;
    memcpy(piVar29 + 0xc058,pvVar25,0x400);
  }
  pbVar19 = (byte *)piVar29[2];
  uVar23 = piVar29[3];
  puVar15 = (uint *)(pbVar19 + uVar23);
  if ((int)uVar23 < 10) {
LAB_000afdb2:
    av_log(param_1,0x10,"cinepak_decode failed\n");
    iVar6 = piVar29[6];
    iVar7 = piVar29[1];
    goto joined_r0x000afd80;
  }
  bVar3 = *pbVar19;
  iVar6 = piVar29[0xc057];
  uVar10 = *(ushort *)(pbVar19 + 8) << 8 | *(ushort *)(pbVar19 + 8) >> 8;
  bVar35 = iVar6 == -1;
  if (!bVar35) {
    iVar6 = iVar6 + 10;
  }
  uVar17 = (uint)uVar10;
  if (bVar35) {
    uVar8 = (uint)pbVar19[2] << 8 | (uint)pbVar19[1] << 0x10 | (uint)pbVar19[3];
    if (uVar8 == 0) {
      avpriv_request_sample(*piVar29,"encoded_buf_size 0");
      goto LAB_000afdb2;
    }
    if ((uVar23 == uVar8) || (FUN_003e7f94(uVar23), extraout_r1 == 0)) {
      iVar6 = 10;
      piVar29[0xc057] = 0;
    }
    else if (((((int)uVar23 < 0x10) || (pbVar19[10] != 0xfe)) || (pbVar19[0xb] != 0)) ||
            (((pbVar19[0xc] != 0 || (pbVar19[0xd] != 6)) ||
             ((pbVar19[0xe] != 0 || (pbVar19[0xf] != 0)))))) {
      piVar29[0xc057] = 2;
      iVar6 = 0xc;
    }
    else {
      piVar29[0xc057] = 6;
      iVar6 = 0x10;
    }
  }
  iVar7 = piVar29[1];
  pbVar19 = pbVar19 + iVar6;
  uVar23 = 0;
  if (0x1f < uVar17) {
    uVar17 = 0x20;
  }
  piVar29[2] = (int)pbVar19;
  *(undefined4 *)(iVar7 + 0x54) = 0;
  if (uVar10 != 0) {
    pvVar25 = (void *)((int)piVar29 + 0x26);
    local_68 = 0;
LAB_000afa20:
    puVar30 = (uint *)(pbVar19 + 0xc);
    if (puVar30 <= puVar15) {
      uVar8 = (uint)*pbVar19;
      *(ushort *)((int)pvVar25 + -10) = (ushort)*pbVar19;
      uVar10 = *(ushort *)(pbVar19 + 4) << 8 | *(ushort *)(pbVar19 + 4) >> 8;
      *(ushort *)((int)pvVar25 + -6) = uVar10;
      if (uVar10 == 0) {
        *(short *)((int)pvVar25 + -6) = (short)uVar23;
        *(ushort *)((int)pvVar25 + -2) =
             (short)uVar23 + (*(ushort *)(pbVar19 + 8) << 8 | *(ushort *)(pbVar19 + 8) >> 8);
      }
      else {
        *(ushort *)((int)pvVar25 + -2) =
             *(ushort *)(pbVar19 + 8) << 8 | *(ushort *)(pbVar19 + 8) >> 8;
      }
      bVar35 = uVar8 == 0x10;
      if (bVar35) {
        uVar8 = 1;
      }
      *(ushort *)((int)pvVar25 + -8) = *(ushort *)(pbVar19 + 6) << 8 | *(ushort *)(pbVar19 + 6) >> 8
      ;
      uVar10 = *(ushort *)(pbVar19 + 10);
      uVar23 = (uint)uVar10;
      if (bVar35) {
        uVar23 = piVar29[1];
      }
      uVar12 = (uVar10 & 0xff) << 8 | (uint)(uVar10 >> 8);
      *(short *)((int)pvVar25 + -4) = (short)uVar12;
      if (bVar35) {
        *(uint *)(uVar23 + 0x54) = uVar8;
      }
      local_64 = ((uint)pbVar19[2] << 8 | (uint)pbVar19[1] << 0x10 | (uint)pbVar19[3]) - 0xc;
      if (-1 < local_64) {
        piVar29[2] = (int)puVar30;
        if (puVar15 < (uint *)(local_64 + (int)puVar30)) {
          local_64 = (int)puVar15 - (int)puVar30;
        }
        if ((local_68 != 0) && ((bVar3 & 1) == 0)) {
          memcpy(pvVar25,(void *)((int)pvVar25 + -0x180a),0xc00);
          memcpy((void *)((int)pvVar25 + 0xc00),(void *)((int)pvVar25 + -0xc0a),0xc00);
          puVar30 = (uint *)piVar29[2];
          uVar12 = (uint)*(ushort *)((int)pvVar25 + -4);
        }
        puVar20 = (uint *)((int)puVar30 + local_64);
        if (((((int)uVar12 <= piVar29[4]) &&
             ((int)(uint)*(ushort *)((int)pvVar25 + -2) <= piVar29[5])) &&
            (*(ushort *)((int)pvVar25 + -8) < uVar12)) &&
           (((uint)*(ushort *)((int)pvVar25 + -6) < (uint)*(ushort *)((int)pvVar25 + -2) &&
            (puVar32 = puVar30 + 1, puVar32 <= puVar20)))) {
          do {
            bVar4 = (byte)*puVar30;
            iVar6 = ((uint)*(byte *)((int)puVar30 + 2) << 8 |
                     (uint)*(byte *)((int)puVar30 + 1) << 0x10 | (uint)*(byte *)((int)puVar30 + 3))
                    - 4;
            if (iVar6 < 0) break;
            puVar30 = (uint *)((int)puVar32 + iVar6);
            if (puVar20 < (uint *)((int)puVar32 + iVar6)) {
              iVar6 = (int)puVar20 - (int)puVar32;
              puVar30 = puVar20;
            }
            switch(bVar4) {
            case 0x20:
            case 0x21:
            case 0x24:
            case 0x25:
              FUN_000af76c(pvVar25,bVar4,iVar6);
              break;
            case 0x22:
            case 0x23:
            case 0x26:
            case 0x27:
              FUN_000af76c((int)pvVar25 + 0xc00,bVar4,iVar6);
              break;
            case 0x30:
            case 0x31:
            case 0x32:
              goto switchD_000afb3c_caseD_30;
            }
            puVar32 = puVar30 + 1;
            if (puVar20 < puVar32) break;
          } while( true );
        }
      }
    }
    goto LAB_000afdb2;
  }
LAB_000afd7a:
  iVar6 = piVar29[6];
joined_r0x000afd80:
  if (iVar6 == 0) {
    iVar6 = av_frame_ref(param_2,iVar7);
  }
  else {
    memcpy(*(void **)(iVar7 + 4),piVar29 + 0xc058,0x400);
    iVar6 = av_frame_ref(param_2,piVar29[1]);
  }
  if (iVar6 < 0) {
    return iVar6;
  }
  *param_3 = 1;
  return iVar18;
switchD_000afb3c_caseD_30:
  uVar23 = (uint)*(ushort *)((int)pvVar25 + -2);
  local_70 = (uint)*(ushort *)((int)pvVar25 + -6);
  if (local_70 < uVar23) {
    iVar7 = piVar29[6];
    uVar8 = (uint)*(ushort *)((int)pvVar25 + -4);
    local_7c = 0;
    local_74 = 0;
    iVar6 = local_68 * 0x180a + 0x26;
LAB_000afbaa:
    local_60 = (uint)*(ushort *)((int)pvVar25 + -8);
    if (iVar7 == 0) {
      uVar12 = local_60 * 3;
    }
    else {
      uVar12 = local_60;
    }
    iVar13 = ((int *)piVar29[1])[8];
    iVar26 = *(int *)(*piVar29 + 0x7c) - local_70;
    puVar16 = (undefined4 *)(local_70 * iVar13 + uVar12 + *(int *)piVar29[1]);
    puVar11 = puVar16;
    puVar14 = puVar16;
    if (iVar26 < 2) {
      puVar9 = puVar16;
    }
    else {
      puVar9 = (undefined4 *)((int)puVar16 + iVar13);
      if (iVar26 == 2) {
      }
      else {
        puVar11 = (undefined4 *)((int)puVar9 + iVar13);
        if (iVar26 == 3) {
        }
        else {
          puVar14 = (undefined4 *)(iVar13 + (int)puVar11);
        }
      }
    }
    if (local_60 < uVar8) {
LAB_000afbfc:
      puVar20 = puVar32;
      if ((bVar4 & 1) == 0) {
LAB_000afc2e:
        puVar31 = puVar20;
        if ((bVar4 & 2) == 0) {
          local_7c = local_7c >> 1;
          if (local_7c == 0) {
            puVar31 = puVar20 + 1;
            if (puVar30 < puVar31) goto LAB_000afdb2;
            uVar23 = *puVar20;
            local_7c = 0x80000000;
            local_74 = uVar23 << 0x18 | (uVar23 >> 8 & 0xff) << 0x10 | (uVar23 >> 0x10 & 0xff) << 8
                       | uVar23 >> 0x18;
          }
          if ((local_7c & ~local_74) == 0) {
            puVar32 = puVar31;
            if ((local_74 & local_7c) == 0) goto LAB_000afd20;
            puVar32 = puVar31 + 1;
            if (puVar30 < puVar32) goto LAB_000afdb2;
            iVar26 = (short)(ushort)(byte)*puVar31 * 0xc + iVar6;
            iVar28 = (short)(ushort)*(byte *)((int)puVar31 + 2) * 0xc + iVar6;
            iVar13 = (short)(ushort)*(byte *)((int)puVar31 + 1) * 0xc + iVar6;
            iVar34 = (short)(ushort)*(byte *)((int)puVar31 + 3) * 0xc + iVar6;
            puVar33 = (undefined4 *)((int)piVar29 + iVar28);
            puVar24 = (undefined4 *)((int)piVar29 + iVar26);
            puVar21 = (undefined4 *)(iVar13 + (int)piVar29);
            puVar27 = (undefined4 *)((int)piVar29 + iVar34);
            if (iVar7 == 0) {
              *puVar14 = *(undefined4 *)((int)puVar33 + 6);
              *(undefined2 *)(puVar14 + 1) = *(undefined2 *)((int)puVar33 + 10);
              *(undefined4 *)((int)puVar14 + 6) = *(undefined4 *)((int)puVar27 + 6);
              *(undefined2 *)((int)puVar14 + 10) = *(undefined2 *)((int)puVar27 + 10);
              *puVar11 = *puVar33;
              *(undefined2 *)(puVar11 + 1) = *(undefined2 *)(puVar33 + 1);
              *(undefined4 *)((int)puVar11 + 6) = *puVar27;
              *(undefined2 *)((int)puVar11 + 10) = *(undefined2 *)(puVar27 + 1);
              *puVar9 = *(undefined4 *)((int)puVar24 + 6);
              *(undefined2 *)(puVar9 + 1) = *(undefined2 *)((int)puVar24 + 10);
              *(undefined4 *)((int)puVar9 + 6) = *(undefined4 *)((int)puVar21 + 6);
              *(undefined2 *)((int)puVar9 + 10) = *(undefined2 *)((int)puVar21 + 10);
              *puVar16 = *puVar24;
              *(undefined2 *)(puVar16 + 1) = *(undefined2 *)(puVar24 + 1);
              *(undefined4 *)((int)puVar16 + 6) = *puVar21;
              *(undefined2 *)((int)puVar16 + 10) = *(undefined2 *)(puVar21 + 1);
              iVar7 = piVar29[6];
              uVar8 = (uint)*(ushort *)((int)pvVar25 + -4);
            }
            else {
              *(undefined1 *)puVar14 = *(undefined1 *)((int)puVar33 + 6);
              *(undefined1 *)((int)puVar14 + 1) = *(undefined1 *)((int)puVar33 + 9);
              *(undefined1 *)((int)puVar14 + 2) = *(undefined1 *)((int)puVar27 + 6);
              *(undefined1 *)((int)puVar14 + 3) = *(undefined1 *)((int)puVar27 + 9);
              *(undefined1 *)puVar11 = *(undefined1 *)((int)piVar29 + iVar28);
              *(undefined1 *)((int)puVar11 + 1) = *(undefined1 *)((int)puVar33 + 3);
              *(undefined1 *)((int)puVar11 + 2) = *(undefined1 *)((int)piVar29 + iVar34);
              *(undefined1 *)((int)puVar11 + 3) = *(undefined1 *)((int)puVar27 + 3);
              *(undefined1 *)puVar9 = *(undefined1 *)((int)puVar24 + 6);
              *(undefined1 *)((int)puVar9 + 1) = *(undefined1 *)((int)puVar24 + 9);
              *(undefined1 *)((int)puVar9 + 2) = *(undefined1 *)((int)puVar21 + 6);
              *(undefined1 *)((int)puVar9 + 3) = *(undefined1 *)((int)puVar21 + 9);
              *(undefined1 *)puVar16 = *(undefined1 *)((int)piVar29 + iVar26);
              *(undefined1 *)((int)puVar16 + 1) = *(undefined1 *)((int)puVar24 + 3);
              *(undefined1 *)((int)puVar16 + 2) = *(undefined1 *)((int)piVar29 + iVar13);
              *(undefined1 *)((int)puVar16 + 3) = *(undefined1 *)((int)puVar21 + 3);
              iVar7 = piVar29[6];
              uVar8 = (uint)*(ushort *)((int)pvVar25 + -4);
            }
            goto LAB_000afd20;
          }
        }
        if (puVar30 <= puVar31) goto LAB_000afdb2;
        puVar32 = (uint *)((int)puVar31 + 1);
        iVar13 = (short)(ushort)(byte)*puVar31 * 0xc + local_68 * 0x180a + 0xc26;
        puVar22 = (undefined2 *)((int)piVar29 + iVar13);
        if (iVar7 == 0) {
          puVar1 = puVar22 + 3;
          uVar2 = *(undefined1 *)(puVar22 + 4);
          *(undefined2 *)puVar14 = *puVar1;
          *(undefined1 *)((int)puVar14 + 2) = uVar2;
          uVar2 = *(undefined1 *)(puVar22 + 4);
          *(undefined2 *)((int)puVar14 + 3) = *puVar1;
          *(undefined1 *)((int)puVar14 + 5) = uVar2;
          uVar5 = *puVar1;
          *(undefined1 *)((int)puVar11 + 2) = *(undefined1 *)(puVar22 + 4);
          *(undefined2 *)puVar11 = uVar5;
          uVar2 = *(undefined1 *)(puVar22 + 4);
          *(undefined2 *)((int)puVar11 + 3) = *puVar1;
          *(undefined1 *)((int)puVar11 + 5) = uVar2;
          puVar1 = (undefined2 *)((int)puVar22 + 9);
          uVar2 = *(undefined1 *)((int)puVar22 + 0xb);
          *(undefined2 *)((int)puVar14 + 6) = *puVar1;
          *(undefined1 *)(puVar14 + 2) = uVar2;
          uVar2 = *(undefined1 *)((int)puVar22 + 0xb);
          *(undefined2 *)((int)puVar14 + 9) = *puVar1;
          *(undefined1 *)((int)puVar14 + 0xb) = uVar2;
          uVar5 = *puVar1;
          *(undefined1 *)(puVar11 + 2) = *(undefined1 *)((int)puVar22 + 0xb);
          *(undefined2 *)((int)puVar11 + 6) = uVar5;
          uVar2 = *(undefined1 *)((int)puVar22 + 0xb);
          *(undefined2 *)((int)puVar11 + 9) = *puVar1;
          *(undefined1 *)((int)puVar11 + 0xb) = uVar2;
          uVar2 = *(undefined1 *)(puVar22 + 1);
          *(undefined2 *)puVar9 = *puVar22;
          *(undefined1 *)((int)puVar9 + 2) = uVar2;
          uVar2 = *(undefined1 *)(puVar22 + 1);
          *(undefined2 *)((int)puVar9 + 3) = *puVar22;
          *(undefined1 *)((int)puVar9 + 5) = uVar2;
          uVar5 = *puVar22;
          *(undefined1 *)((int)puVar16 + 2) = *(undefined1 *)(puVar22 + 1);
          *(undefined2 *)puVar16 = uVar5;
          uVar2 = *(undefined1 *)(puVar22 + 1);
          *(undefined2 *)((int)puVar16 + 3) = *puVar22;
          *(undefined1 *)((int)puVar16 + 5) = uVar2;
          puVar1 = (undefined2 *)((int)puVar22 + 3);
          uVar2 = *(undefined1 *)((int)puVar22 + 5);
          *(undefined2 *)((int)puVar9 + 6) = *puVar1;
          *(undefined1 *)(puVar9 + 2) = uVar2;
          uVar2 = *(undefined1 *)((int)puVar22 + 5);
          *(undefined2 *)((int)puVar9 + 9) = *puVar1;
          *(undefined1 *)((int)puVar9 + 0xb) = uVar2;
          uVar2 = *(undefined1 *)((int)puVar22 + 5);
          *(undefined2 *)((int)puVar16 + 6) = *puVar1;
          *(undefined1 *)(puVar16 + 2) = uVar2;
          uVar5 = *puVar1;
          *(undefined1 *)((int)puVar16 + 0xb) = *(undefined1 *)((int)puVar22 + 5);
          *(undefined2 *)((int)puVar16 + 9) = uVar5;
          iVar7 = piVar29[6];
          uVar8 = (uint)*(ushort *)((int)pvVar25 + -4);
        }
        else {
          uVar2 = *(undefined1 *)(puVar22 + 3);
          *(undefined1 *)((int)puVar11 + 1) = uVar2;
          *(undefined1 *)puVar11 = uVar2;
          *(undefined1 *)((int)puVar14 + 1) = uVar2;
          *(undefined1 *)puVar14 = uVar2;
          uVar2 = *(undefined1 *)((int)puVar22 + 9);
          *(undefined1 *)((int)puVar11 + 3) = uVar2;
          *(undefined1 *)((int)puVar11 + 2) = uVar2;
          *(undefined1 *)((int)puVar14 + 3) = uVar2;
          *(undefined1 *)((int)puVar14 + 2) = uVar2;
          uVar2 = *(undefined1 *)((int)piVar29 + iVar13);
          *(undefined1 *)((int)puVar16 + 1) = uVar2;
          *(undefined1 *)puVar16 = uVar2;
          *(undefined1 *)((int)puVar9 + 1) = uVar2;
          *(undefined1 *)puVar9 = uVar2;
          uVar2 = *(undefined1 *)((int)puVar22 + 3);
          *(undefined1 *)((int)puVar16 + 3) = uVar2;
          *(undefined1 *)((int)puVar16 + 2) = uVar2;
          *(undefined1 *)((int)puVar9 + 3) = uVar2;
          *(undefined1 *)((int)puVar9 + 2) = uVar2;
          iVar7 = piVar29[6];
          uVar8 = (uint)*(ushort *)((int)pvVar25 + -4);
        }
      }
      else {
        local_7c = local_7c >> 1;
        if (local_7c == 0) {
          puVar20 = puVar32 + 1;
          if (puVar30 < puVar20) goto LAB_000afdb2;
          uVar23 = *puVar32;
          local_7c = 0x80000000;
          local_74 = uVar23 << 0x18 | (uVar23 >> 8 & 0xff) << 0x10 | (uVar23 >> 0x10 & 0xff) << 8 |
                     uVar23 >> 0x18;
        }
        puVar32 = puVar20;
        if ((local_74 & local_7c) != 0) goto LAB_000afc2e;
      }
LAB_000afd20:
      if (iVar7 == 0) {
        puVar16 = puVar16 + 3;
        puVar9 = puVar9 + 3;
        puVar11 = puVar11 + 3;
        puVar14 = puVar14 + 3;
      }
      else {
        puVar16 = puVar16 + 1;
        puVar9 = puVar9 + 1;
        puVar11 = puVar11 + 1;
        puVar14 = puVar14 + 1;
      }
      local_60 = local_60 + 4;
      if ((int)uVar8 <= (int)local_60) goto code_r0x000afd38;
      goto LAB_000afbfc;
    }
    goto LAB_000afd40;
  }
LAB_000afd52:
  pvVar25 = (void *)((int)pvVar25 + 0x180a);
  pbVar19 = (byte *)(piVar29[2] + local_64);
  local_68 = local_68 + 1;
  piVar29[2] = (int)pbVar19;
  if ((int)uVar17 <= local_68) goto code_r0x000afd74;
  goto LAB_000afa20;
code_r0x000afd38:
  uVar23 = (uint)*(ushort *)((int)pvVar25 + -2);
LAB_000afd40:
  local_70 = local_70 + 4;
  if ((int)uVar23 <= (int)local_70) goto LAB_000afd52;
  goto LAB_000afbaa;
code_r0x000afd74:
  iVar7 = piVar29[1];
  goto LAB_000afd7a;
}
