// 功能：内部函数：中止执行流程或报告断言失败；调用 FUN_003409a8、av_log、abort、memcpy、memset，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 LAB_002b7cb4，按多分支选择处理路径。
// 名称：FUN_002b7a24
// 地址：0x2b7a24
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_002b7a24(int param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  ushort uVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  void *pvVar6;
  char *pcVar7;
  uint *puVar8;
  uint *puVar9;
  uint *puVar10;
  char *__src;
  ushort *puVar11;
  byte *pbVar12;
  byte *pbVar13;
  uint uVar14;
  undefined4 *puVar15;
  int *piVar16;
  uint uVar17;
  int iVar18;
  size_t sVar19;
  byte *pbVar20;
  int *piVar22;
  int *piVar21;
  undefined4 *puVar23;
  byte *pbVar24;
  int iVar25;
  ushort *puVar26;
  ushort *puVar27;
  void *pvVar28;
  byte bVar29;
  uint uVar30;
  uint uVar31;
  uint local_4c;
  uint local_48;
  uint local_40;
  uint local_3c;
  uint local_34;
  int local_2c;

  piVar16 = *(int **)(param_1 + 0x3c);
  iVar4 = FUN_003409a8(param_1,*piVar16);
  if (iVar4 < 0) {
    return iVar4;
  }
  iVar4 = *(int *)(param_4 + 0x1c);
  puVar26 = *(ushort **)(param_4 + 0x18);
  if (iVar4 < 0) {
    av_log(0,0,"Assertion %s failed at %s:%d\n","buf_size >= 0","libavcodec/bytestream.h",0x87);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  piVar16[1] = (int)puVar26;
  piVar16[2] = (int)((int)puVar26 + iVar4);
  piVar16[3] = (int)puVar26;
  if (iVar4 == 0) {
    iVar4 = *piVar16;
    *(undefined4 *)(iVar4 + 0x54) = 0;
    *(undefined4 *)(iVar4 + 0x58) = 2;
    uVar17 = 0;
    puVar27 = puVar26;
LAB_002b7cb4:
    iVar4 = piVar16[2];
    iVar25 = iVar4 - (int)puVar26;
    if (iVar25 < 1) {
      iVar18 = piVar16[4];
      iVar5 = iVar18 << 1;
    }
    else {
      puVar11 = (ushort *)((int)puVar26 + 1);
      piVar16[1] = (int)puVar11;
      local_48 = (uint)(byte)*puVar26;
      if (local_48 != 0) {
        if (((int)(uVar17 << 0x1b) < 0) && (uVar17 = (int)puVar11 - piVar16[3] & 3, uVar17 != 0)) {
          uVar17 = 4 - uVar17;
          if ((uint)(iVar4 - (int)puVar11) < uVar17) {
            uVar17 = iVar4 - (int)puVar11;
          }
          puVar11 = (ushort *)((int)puVar11 + uVar17);
          piVar16[1] = (int)puVar11;
        }
        iVar18 = piVar16[4];
        iVar5 = iVar18 << 1;
        do {
          if (iVar4 - (int)puVar11 < 2) {
            pvVar28 = (void *)piVar16[7];
            uVar17 = 0;
            local_4c = 0;
            uVar30 = (int)pvVar28 + piVar16[0xb];
          }
          else {
            piVar16[1] = (int)(puVar11 + 1);
            uVar1 = *puVar11;
            uVar14 = (uint)uVar1;
            iVar4 = iVar4 - (int)(puVar11 + 1);
            uVar31 = ((uVar14 & 0x7fff) >> 8) * 2;
            iVar25 = piVar16[((uVar14 & 0xff) >> 6) + 7];
            uVar17 = (uVar31 & 0x7f) * 2;
            if (iVar4 < 2) {
              local_4c = uVar17;
            }
            uVar30 = iVar25 + piVar16[0xb];
            if (1 < iVar4) {
              piVar16[1] = (int)(puVar11 + 2);
            }
            pvVar28 = (void *)(iVar25 + uVar31 + iVar18 * (((uVar14 & 0x3f) << 8 |
                                                           (uint)(uVar1 >> 8)) >> 7) * 2);
            if (1 < iVar4) {
              local_4c = puVar11[1] + uVar17;
            }
          }
          do {
            while( true ) {
              uVar17 = uVar17 + 1;
              if (uVar30 < (uint)(iVar5 + iVar18 + 4 + (int)pvVar28)) {
                return -0x41444e49;
              }
              puVar11 = (ushort *)piVar16[1];
              iVar4 = 4;
              pvVar6 = pvVar28;
              do {
                sVar19 = piVar16[2] - (int)puVar11;
                if (3 < sVar19) {
                  sVar19 = 4;
                }
                memcpy(pvVar6,puVar11,sVar19);
                iVar4 = iVar4 + -1;
                puVar11 = (ushort *)(piVar16[1] + sVar19);
                piVar16[1] = (int)puVar11;
                pvVar6 = (void *)((int)pvVar6 + iVar18);
              } while (iVar4 != 0);
              if ((uVar17 & 0x3f) == 0) break;
              pvVar28 = (void *)((int)pvVar28 + 4);
              iVar18 = piVar16[4];
              iVar5 = iVar18 << 1;
              if (local_4c <= uVar17) goto LAB_002b7d8a;
            }
            iVar18 = piVar16[4];
            iVar5 = iVar18 * 2;
            pvVar28 = (void *)((int)pvVar28 + iVar18 * 3 + 4);
          } while (uVar17 < local_4c);
LAB_002b7d8a:
          local_48 = local_48 - 1;
          if (local_48 == 0) goto LAB_002b8198;
          iVar4 = piVar16[2];
        } while( true );
      }
      iVar18 = piVar16[4];
      iVar25 = iVar4 - (int)puVar11;
      iVar5 = iVar18 << 1;
      puVar26 = puVar11;
    }
LAB_002b7e02:
    uVar17 = 0;
    iVar4 = piVar16[0xb];
    puVar23 = (undefined4 *)piVar16[piVar16[6] + 7];
    uVar30 = (int)puVar23 + iVar4;
    do {
      if (iVar25 < 2) {
        iVar25 = 0;
        uVar14 = 0;
      }
      else {
        piVar16[1] = (int)(puVar26 + 1);
        uVar1 = *puVar26;
        uVar14 = (uVar1 & 0xff) >> 6;
        iVar25 = (iVar18 * (((uVar1 & 0x3f) << 8 | (uint)(uVar1 >> 8)) >> 7) + (uVar1 >> 8 & 0x7f))
                 * 2;
      }
      iVar5 = iVar5 + iVar18 + 4;
      puVar15 = (undefined4 *)(iVar25 + piVar16[uVar14 + 7]);
      local_4c = iVar4 + piVar16[uVar14 + 7];
      if (local_4c < (uint)((int)puVar15 + iVar5)) {
        return -0x41444e49;
      }
      if (uVar30 < (uint)(iVar5 + (int)puVar23)) {
        return -0x41444e49;
      }
      uVar17 = uVar17 + 1;
      *puVar23 = *puVar15;
      *(undefined4 *)((int)puVar23 + iVar18) = *(undefined4 *)((int)puVar15 + iVar18);
      *(undefined4 *)((int)puVar23 + iVar18 * 2) = *(undefined4 *)((int)puVar15 + iVar18 * 2);
      *(undefined4 *)((int)puVar23 + iVar18 * 3) = *(undefined4 *)((int)puVar15 + iVar18 * 3);
      if ((uVar17 & 0x3f) == 0) {
        uVar31 = piVar16[0xc];
        iVar18 = piVar16[4];
        uVar14 = uVar31 & ~((int)uVar31 >> 0x20);
        if ((int)uVar31 < 0) {
          uVar14 = uVar31 + 0xf;
        }
        puVar23 = (undefined4 *)((int)puVar23 + iVar18 * 3 + 4);
        if ((int)uVar14 >> 4 <= (int)uVar17) goto LAB_002b7ef0;
      }
      else {
        uVar31 = piVar16[0xc];
        puVar23 = puVar23 + 1;
        uVar14 = uVar31 & ~((int)uVar31 >> 0x20);
        if ((int)uVar31 < 0) {
          uVar14 = uVar31 + 0xf;
        }
        if ((int)uVar14 >> 4 <= (int)uVar17) goto LAB_002b7ef0;
        iVar18 = piVar16[4];
      }
      puVar26 = (ushort *)piVar16[1];
      iVar5 = iVar18 << 1;
      iVar4 = piVar16[0xb];
      iVar25 = piVar16[2] - (int)puVar26;
    } while( true );
  }
  piVar16[1] = (int)((int)puVar26 + 1);
  bVar29 = (byte)*puVar26;
  uVar17 = (uint)bVar29;
  if ((bVar29 & 0x20) == 0) {
    puVar23 = (undefined4 *)*piVar16;
    puVar23[0x15] = uVar17 & 0x20;
    puVar23[0x16] = 2;
  }
  else {
    piVar21 = piVar16 + 7;
    do {
      piVar22 = piVar21 + 1;
      memset((void *)*piVar21,0,piVar16[0xb]);
      piVar21 = piVar22;
    } while (piVar16 + 0xb != piVar22);
    memset(*(void **)(*piVar16 + 4),0,0x400);
    puVar23 = (undefined4 *)*piVar16;
    piVar16[6] = 0;
    puVar23[0x15] = 1;
    puVar23[0x16] = 1;
  }
  if ((bVar29 & 0x40) != 0) {
    pbVar13 = (byte *)piVar16[1];
    iVar4 = piVar16[2];
    iVar25 = puVar23[1];
    uVar30 = iVar4 - (int)pbVar13;
    if ((int)uVar30 < 1) {
      uVar31 = 0;
      uVar14 = 3;
      iVar5 = 1;
    }
    else {
      pbVar12 = pbVar13 + 1;
      piVar16[1] = (int)pbVar12;
      uVar30 = iVar4 - (int)pbVar12;
      uVar31 = (uint)*pbVar13;
      if ((int)uVar30 < 1) {
        uVar14 = 3;
        iVar5 = 1;
        pbVar13 = pbVar12;
      }
      else {
        pbVar12 = pbVar13 + 2;
        piVar16[1] = (int)pbVar12;
        iVar5 = pbVar13[1] + 1;
        if (0x100 < uVar31 + iVar5) {
          return -0x41444e49;
        }
        uVar30 = iVar4 - (int)pbVar12;
        uVar14 = iVar5 * 3;
        pbVar13 = pbVar12;
      }
    }
    if (uVar30 < uVar14) {
      return -0x41444e49;
    }
    puVar8 = (uint *)(iVar25 + uVar31 * 4);
    puVar9 = puVar8;
    do {
      piVar16[1] = (int)(pbVar13 + 1);
      bVar29 = *pbVar13;
      piVar16[1] = (int)(pbVar13 + 2);
      bVar2 = pbVar13[1];
      piVar16[1] = (int)(pbVar13 + 3);
      puVar10 = puVar9 + 1;
      *puVar9 = (uint)(pbVar13[2] >> 4) | (uint)pbVar13[2] << 2 |
                ((uint)(bVar2 >> 4) | (uint)bVar2 << 2) << 8 |
                ((uint)(bVar29 >> 4) | (uint)bVar29 << 2) << 0x10 | 0xff000000;
      puVar9 = puVar10;
      pbVar13 = pbVar13 + 3;
    } while (puVar10 != puVar8 + iVar5);
    puVar23[0x4c] = 1;
  }
  switch(uVar17 & 0xf) {
  case 0:
    puVar26 = (ushort *)piVar16[1];
    puVar27 = *(ushort **)(param_4 + 0x18);
    goto LAB_002b7cb4;
  case 1:
    iVar4 = piVar16[1];
    uVar17 = piVar16[2] - iVar4;
    sVar19 = piVar16[0xc];
    if (uVar17 < 3) {
      pvVar28 = (void *)(iVar4 + uVar17);
    }
    else {
      pvVar28 = (void *)(iVar4 + 2);
    }
    pvVar6 = (void *)piVar16[piVar16[6] + 7];
    piVar16[1] = (int)pvVar28;
    if ((uint)(piVar16[2] - (int)pvVar28) < sVar19) {
      return -0x41444e49;
    }
    memcpy(pvVar6,pvVar28,sVar19);
    puVar23 = (undefined4 *)*piVar16;
    iVar4 = piVar16[4];
    pbVar13 = (byte *)piVar16[piVar16[6] + 7];
    piVar16[1] = sVar19 + piVar16[1];
    iVar25 = piVar16[5];
    goto LAB_002b7b8a;
  case 2:
    pbVar13 = (byte *)piVar16[1];
    if (piVar16[2] - (int)pbVar13 < 1) {
      uVar17 = 0;
    }
    else {
      piVar16[1] = (int)(pbVar13 + 1);
      uVar17 = (uint)*pbVar13;
      if (3 < uVar17) {
        return -0x41444e49;
      }
    }
    if (piVar16[6] == uVar17) {
      iVar4 = piVar16[4];
      iVar25 = piVar16[5];
      pbVar13 = (byte *)piVar16[uVar17 + 7];
      goto LAB_002b7b8a;
    }
    memcpy((void *)piVar16[piVar16[6] + 7],(void *)piVar16[uVar17 + 7],piVar16[0xb]);
    break;
  default:
    avpriv_request_sample(param_1,"unknown/invalid code");
    return -0x41444e49;
  case 4:
    iVar4 = piVar16[1];
    iVar25 = piVar16[2];
    pbVar13 = (byte *)piVar16[piVar16[6] + 7];
    if ((uint)(iVar25 - iVar4) < 3) {
      pcVar7 = (char *)(iVar4 + (iVar25 - iVar4));
    }
    else {
      pcVar7 = (char *)(iVar4 + 2);
    }
    piVar16[1] = (int)pcVar7;
    pbVar12 = pbVar13 + piVar16[0xc];
    if (pbVar12 <= pbVar13) {
      iVar4 = piVar16[4];
      iVar25 = piVar16[5];
      goto LAB_002b7b8a;
    }
    while( true ) {
      if ((uint)(iVar25 - (int)pcVar7) < 2) {
        return -0x41444e49;
      }
      __src = pcVar7 + 1;
      piVar16[1] = (int)__src;
      uVar30 = (uint)*pcVar7;
      uVar17 = ((uVar30 ^ (int)uVar30 >> 0x1f) - ((int)uVar30 >> 0x1f) & 0xff) + 1;
      pbVar24 = pbVar13 + uVar17;
      if (pbVar12 < pbVar24) {
        return -0x41444e49;
      }
      if ((int)uVar30 < 0) {
        piVar16[1] = (int)(pcVar7 + 2);
        memset(pbVar13,(uint)(byte)pcVar7[1],uVar17);
      }
      else {
        uVar30 = iVar25 - (int)__src;
        if (uVar17 <= (uint)(iVar25 - (int)__src)) {
          uVar30 = uVar17;
        }
        memcpy(pbVar13,__src,uVar30);
        piVar16[1] = piVar16[1] + uVar30;
      }
      if (pbVar12 <= pbVar24) break;
      pcVar7 = (char *)piVar16[1];
      iVar25 = piVar16[2];
      pbVar13 = pbVar24;
    }
  }
  puVar23 = (undefined4 *)*piVar16;
  iVar4 = piVar16[4];
  iVar25 = piVar16[5];
  pbVar13 = (byte *)piVar16[piVar16[6] + 7];
  goto LAB_002b7b8a;
LAB_002b8198:
  iVar25 = piVar16[2] - (int)puVar11;
  puVar26 = puVar11;
  goto LAB_002b7e02;
LAB_002b81a6:
  iVar25 = piVar16[5];
LAB_002b81a8:
  local_2c = local_2c + 4;
  pbVar13 = pbVar13 + iVar4 * 3;
  if (iVar25 <= local_2c) goto code_r0x002b81bc;
  goto LAB_002b7f52;
code_r0x002b81bc:
  puVar23 = (undefined4 *)*piVar16;
  pbVar13 = (byte *)piVar16[piVar16[6] + 7];
  goto LAB_002b7b8a;
LAB_002b7ef0:
  puVar26 = (ushort *)piVar16[1];
  iVar4 = piVar16[2];
  uVar17 = iVar4 - (int)puVar26;
  if ((int)uVar17 < 2) {
    if (uVar17 < 3) {
      puVar11 = (ushort *)((int)puVar26 + uVar17);
    }
    else {
      puVar11 = puVar26 + 1;
    }
    local_34 = 0;
    puVar26 = puVar11;
  }
  else {
    puVar11 = puVar26 + 1;
    piVar16[1] = (int)puVar11;
    local_34 = (uint)*puVar26;
    if ((uint)(iVar4 - (int)puVar11) < 3) {
      puVar11 = (ushort *)((int)puVar11 + (iVar4 - (int)puVar11));
    }
    else {
      puVar11 = puVar26 + 2;
    }
    piVar16[1] = (int)puVar11;
    if ((uint)(iVar4 - (int)puVar11) < local_34) {
      return -0x41444e49;
    }
    puVar26 = (ushort *)((int)puVar11 + local_34);
  }
  piVar16[1] = (int)puVar26;
  iVar25 = piVar16[5];
  iVar5 = piVar16[3];
  pbVar13 = (byte *)piVar16[piVar16[6] + 7];
  if (0 < iVar25) {
    iVar4 = piVar16[4];
    bVar29 = 0;
    local_40 = 0;
    local_2c = 0;
LAB_002b7f52:
    if (0 < iVar4) {
      if (local_34 < local_40) {
        return -0x41444e49;
      }
      local_3c = 0;
      do {
        if ((local_3c & 4) == 0) {
          uVar17 = (uint)(*(byte *)((int)puVar27 + (int)puVar11 + (local_40 - iVar5)) >> 4);
        }
        else {
          iVar25 = local_40 - iVar5;
          local_40 = local_40 + 1;
          uVar17 = *(byte *)((int)puVar27 + (int)puVar11 + iVar25) & 0xf;
        }
        pcVar7 = &DAT_004e9408 + uVar17 * 8;
        cVar3 = (&DAT_004e9408)[uVar17 * 8];
        while (cVar3 != '\0') {
          iVar25 = iVar4 * 2;
          switch(cVar3) {
          case '\x02':
            pbVar12 = pbVar13;
            break;
          case '\x03':
            pbVar12 = pbVar13 + iVar25;
            break;
          case '\x04':
            pbVar12 = pbVar13 + iVar25;
            iVar25 = piVar16[2] - piVar16[1];
            pbVar24 = (byte *)piVar16[1];
            goto LAB_002b80d4;
          case '\x05':
            iVar25 = 0;
          case '\x06':
            puVar26 = (ushort *)piVar16[1];
            if (piVar16[2] - (int)puVar26 < 2) {
              iVar18 = 0;
              uVar17 = 0;
            }
            else {
              piVar16[1] = (int)(puVar26 + 1);
              uVar1 = *puVar26;
              uVar17 = (uVar1 & 0xff) >> 6;
              iVar18 = (iVar4 * (((uVar1 & 0x3f) << 8 | (uint)(uVar1 >> 8)) >> 7) +
                       (uVar1 >> 8 & 0x7f)) * 2;
            }
            puVar15 = (undefined4 *)(iVar18 + piVar16[uVar17 + 7]);
            local_4c = piVar16[uVar17 + 7] + piVar16[0xb];
          case '\a':
            if (local_4c < (uint)(iVar4 + 4 + iVar25 + (int)puVar15)) {
              return -0x41444e49;
            }
            pbVar12 = (byte *)piVar16[1];
            if (0 < piVar16[2] - (int)pbVar12) {
              piVar16[1] = (int)(pbVar12 + 1);
              bVar2 = *pbVar12;
              if ((char)bVar2 < '\0') {
                pbVar13[iVar25] = *(byte *)((int)puVar15 + iVar25);
              }
              if ((int)((uint)bVar2 << 0x1c) < 0) {
                pbVar13[iVar4 + iVar25] = *(byte *)((int)puVar15 + iVar4 + iVar25);
              }
              if ((bVar2 & 0x40) != 0) {
                pbVar13[iVar25 + 1] = *(byte *)((int)puVar15 + iVar25 + 1);
              }
              if ((bVar2 & 4) != 0) {
                pbVar13[iVar4 + 1 + iVar25] = *(byte *)((int)puVar15 + iVar4 + 1 + iVar25);
              }
              if ((bVar2 & 0x20) != 0) {
                pbVar13[iVar25 + 2] = *(byte *)((int)puVar15 + iVar25 + 2);
              }
              if ((bVar2 & 2) != 0) {
                pbVar13[iVar4 + 2 + iVar25] = *(byte *)((int)puVar15 + iVar4 + 2 + iVar25);
              }
              if ((bVar2 & 0x10) != 0) {
                pbVar13[iVar25 + 3] = *(byte *)((int)puVar15 + iVar25 + 3);
              }
              if ((bVar2 & 1) != 0) {
                pbVar13[iVar4 + 3 + iVar25] = *(byte *)((int)puVar15 + iVar4 + 3 + iVar25);
              }
            }
            goto LAB_002b808c;
          default:
            goto switchD_002b7f9a_default;
          }
          pbVar24 = (byte *)piVar16[1];
          iVar25 = piVar16[2] - (int)pbVar24;
          if (iVar25 < 1) {
            bVar29 = 0;
          }
          else {
            pbVar20 = pbVar24 + 1;
            piVar16[1] = (int)pbVar20;
            iVar25 = piVar16[2] - (int)pbVar20;
            bVar29 = *pbVar24;
            pbVar24 = pbVar20;
          }
LAB_002b80d4:
          if (iVar25 < 1) {
LAB_002b808c:
            iVar4 = piVar16[4];
          }
          else {
            piVar16[1] = (int)(pbVar24 + 1);
            bVar2 = *pbVar24;
            if ((char)bVar2 < '\0') {
              *pbVar12 = bVar29;
            }
            if ((bVar2 & 8) != 0) {
              pbVar12[iVar4] = bVar29;
            }
            if ((bVar2 & 0x40) != 0) {
              pbVar12[1] = bVar29;
            }
            if ((bVar2 & 4) != 0) {
              pbVar12[iVar4 + 1] = bVar29;
            }
            if ((bVar2 & 0x20) != 0) {
              pbVar12[2] = bVar29;
            }
            if ((bVar2 & 2) != 0) {
              pbVar12[iVar4 + 2] = bVar29;
            }
            if ((bVar2 & 0x10) != 0) {
              pbVar12[3] = bVar29;
            }
            if ((bVar2 & 1) == 0) goto LAB_002b808c;
            pbVar12[iVar4 + 3] = bVar29;
            iVar4 = piVar16[4];
          }
switchD_002b7f9a_default:
          pcVar7 = pcVar7 + 1;
          cVar3 = *pcVar7;
        }
        pbVar13 = pbVar13 + 4;
        local_3c = local_3c + 4;
        if (iVar4 <= (int)local_3c) goto LAB_002b81a6;
        if (local_34 < local_40) {
          return -0x41444e49;
        }
      } while( true );
    }
    goto LAB_002b81a8;
  }
  puVar23 = (undefined4 *)*piVar16;
  iVar4 = piVar16[4];
LAB_002b7b8a:
  av_image_copy_plane(*puVar23,puVar23[8],pbVar13,iVar4,iVar4,iVar25);
  piVar16[6] = piVar16[6] + 1U & 3;
  iVar4 = av_frame_ref(param_2,*piVar16);
  if (-1 < iVar4) {
    *param_3 = 1;
    iVar4 = *(int *)(param_4 + 0x1c);
  }
  return iVar4;
}
