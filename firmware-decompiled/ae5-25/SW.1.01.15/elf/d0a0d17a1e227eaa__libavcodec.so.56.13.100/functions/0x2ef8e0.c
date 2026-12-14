// 功能：内部函数：中止执行流程或报告断言失败；调用 av_log、abort、FUN_003409a8、memcpy、av_packet_get_side_data，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 LAB_002efb22，按多分支选择处理路径。
// 名称：FUN_002ef8e0
// 地址：0x2ef8e0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int FUN_002ef8e0(int param_1,undefined4 param_2,undefined4 *param_3,byte *param_4)

{
  short sVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  void *__src;
  undefined4 *__dest;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  ushort uVar8;
  uint *puVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  ushort *puVar13;
  uint *puVar14;
  uint uVar15;
  byte bVar16;
  int iVar17;
  uint *puVar18;
  ushort *puVar19;
  uint __n;
  ushort *puVar20;
  byte *pbVar21;
  uint *puVar22;
  byte *pbVar23;
  byte *pbVar24;
  uint uVar25;
  byte *pbVar26;
  byte bVar27;
  int *piVar28;
  uint *puVar29;
  byte bVar30;
  undefined4 *puVar31;
  byte bVar32;
  bool bVar33;
  bool bVar34;
  uint *local_80;
  byte *local_7c;
  uint *local_78;
  byte local_6c;
  int local_68;
  uint *local_60;
  byte local_5c;
  byte local_58;
  byte local_54;
  uint *local_3c;
  undefined4 local_38;
  undefined4 local_34;

  puVar31 = *(undefined4 **)(param_1 + 0x3c);
  iVar17 = *(int *)(param_4 + 0x1c);
  iVar11 = *(int *)(param_4 + 0x18);
  if (iVar17 < 0) {
    av_log(0,0,"Assertion %s failed at %s:%d\n","buf_size >= 0","libavcodec/bytestream.h",0x87);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  puVar31[2] = iVar11;
  puVar31[3] = iVar17 + iVar11;
  puVar31[4] = iVar11;
  iVar11 = FUN_003409a8(param_1,puVar31[1]);
  if (iVar11 < 0) {
    return iVar11;
  }
  iVar11 = *(int *)(param_4 + 0x1c);
  if (iVar11 < 8) goto LAB_002efb22;
  puVar29 = (uint *)puVar31[3];
  iVar17 = puVar31[4];
  if ((int)puVar29 - iVar17 < 5) {
    puVar18 = (uint *)(iVar17 + ((int)puVar29 - iVar17));
  }
  else {
    puVar18 = (uint *)(iVar17 + 4);
  }
  if ((int)puVar29 - (int)puVar18 < 2) {
    puVar31[2] = puVar18;
    puVar9 = puVar18;
LAB_002efb46:
    puVar18 = (uint *)*puVar31;
    piVar28 = (int *)puVar31[1];
    local_68 = piVar28[8];
    uVar12 = *(int *)(param_1 + 0x318) - 1;
    puVar14 = (uint *)puVar18[0x1f];
    if (uVar12 < 0x28) {
      puVar22 = (uint *)((int)&switchD_002efb62::switchdataD_002efb64 +
                        (&switchD_002efb62::switchdataD_002efb64)[uVar12]);
      local_78 = puVar14;
      switch(*(int *)(param_1 + 0x318)) {
      case 1:
      case 0x21:
        iVar17 = *piVar28;
        uVar12 = -local_68;
        iVar11 = (int)puVar14 * local_68;
        pbVar24 = (byte *)((int)puVar14 + 1);
        if (pbVar24 == (byte *)0x0) goto LAB_002efb22;
LAB_002efc24:
        uVar15 = uVar12;
        while (0 < (int)puVar29 - (int)puVar9) {
          puVar31[2] = (byte *)((int)puVar9 + 1);
          bVar5 = (byte)*puVar9;
          if ((int)puVar29 - ((int)puVar9 + 1) < 1) break;
          puVar13 = (ushort *)((int)puVar9 + 2);
          puVar31[2] = puVar13;
          bVar30 = *(byte *)((int)puVar9 + 1);
          uVar10 = (uint)(char)bVar30;
          if (uVar10 == 0) break;
          if ((bVar5 & 0x80) == 0) {
            uVar12 = (short)(ushort)bVar5 * 2 + uVar12;
          }
          else {
            pbVar24 = pbVar24 + -1;
            uVar15 = uVar15 + local_68;
            uVar12 = (short)(bVar5 & 0x7f) * 2 + uVar15;
          }
          uVar25 = uVar12 >> 0x1f;
          if (iVar11 < (int)uVar12) {
            uVar25 = 1;
          }
          if (uVar25 != 0) {
            av_log(*puVar31,0x10,"Problem: pixel_ptr = %d, pixel_limit = %d\n",uVar12,iVar11);
            break;
          }
          if (uVar10 != 0xffffffff) {
            if ((int)uVar10 < 0) {
              bVar5 = 0;
              if ((int)puVar29 - (int)puVar13 < 1) {
                bVar16 = 0;
              }
              else {
                puVar31[2] = (byte *)((int)puVar9 + 3);
                bVar16 = *(byte *)((int)puVar9 + 2);
                if (0 < (int)puVar29 - ((int)puVar9 + 3)) {
                  puVar31[2] = puVar9 + 1;
                  bVar5 = *(byte *)((int)puVar9 + 3);
                }
              }
              iVar4 = (short)(char)bVar30 * -2 + uVar12;
              if (iVar11 < iVar4) {
                av_log(*puVar31,0x10,"Problem: pixel_ptr = %d, pixel_limit = %d\n",iVar4,iVar11);
                break;
              }
              pbVar26 = (byte *)(iVar17 + uVar12);
              do {
                *pbVar26 = bVar16;
                pbVar21 = pbVar26 + 2;
                pbVar26[1] = bVar5;
                pbVar26 = pbVar21;
              } while (pbVar21 != (byte *)(iVar17 + 2 + ~uVar10 * 2 + uVar12));
              uVar12 = ~uVar10 * 2 + uVar12 + 2;
            }
            else {
              uVar10 = uVar10 * 2;
              uVar25 = uVar12 + uVar10;
              if (iVar11 < (int)uVar25) {
                av_log(*puVar31,0x10,"Problem: pixel_ptr = %d, pixel_limit = %d\n",uVar25,iVar11);
                break;
              }
              __n = (int)puVar29 - (int)puVar13;
              if (uVar10 <= (uint)((int)puVar29 - (int)puVar13)) {
                __n = uVar10;
              }
              memcpy((void *)(uVar12 + iVar17),puVar13,__n);
              puVar31[2] = puVar31[2] + __n;
              uVar12 = uVar25;
            }
          }
          if (pbVar24 == (byte *)0x0) break;
          puVar9 = (uint *)puVar31[2];
          puVar29 = (uint *)puVar31[3];
        }
        goto LAB_002efb22;
      case 2:
      case 0x22:
        local_60 = (uint *)0x0;
        local_3c = puVar14;
switchD_002ef9cc_caseD_2:
        iVar11 = *piVar28;
        iVar17 = (int)puVar14 * local_68;
joined_r0x002efdd0:
        if (local_3c != (uint *)0x0) {
          local_3c = (uint *)((int)local_3c + -1);
          if ((int)puVar29 - (int)puVar9 < 1) {
            iVar4 = -0x10;
            puVar18 = puVar9;
          }
          else {
            puVar18 = (uint *)((int)puVar9 + 1);
            puVar31[2] = puVar18;
            iVar4 = (*(byte *)puVar9 - 1) * 0x10;
          }
          pbVar24 = (byte *)((int)local_60 + iVar4);
          if ((int)pbVar24 <= iVar17 && -1 < (int)pbVar24) {
LAB_002efe18:
            do {
              iVar4 = (int)puVar29 - (int)puVar18;
              puVar9 = puVar18;
              while( true ) {
                if (iVar4 < 1) goto LAB_002efeb4;
                puVar18 = (uint *)((int)puVar9 + 1);
                puVar31[2] = puVar18;
                uVar12 = (uint)(char)(byte)*puVar9;
                if (uVar12 == 0xffffffff) {
                  local_60 = (uint *)((int)local_60 + local_68);
                  puVar9 = puVar18;
                  goto joined_r0x002efdd0;
                }
                if (uVar12 == 0) {
                  if ((int)puVar29 - (int)puVar18 < 1) {
                    iVar4 = -0x10;
                  }
                  else {
                    puVar18 = (uint *)((int)puVar9 + 2);
                    puVar31[2] = puVar18;
                    iVar4 = (*(byte *)((int)puVar9 + 1) - 1) * 0x10;
                  }
                  goto LAB_002f0294;
                }
                sVar1 = (short)(char)(byte)*puVar9;
                if ((int)uVar12 < 0) break;
                if (iVar17 < (int)(pbVar24 + sVar1 * 0x10)) {
                  av_log(*puVar31,0x10,"Problem: pixel_ptr = %d, pixel_limit = %d\n",
                         pbVar24 + sVar1 * 0x10,iVar17);
                  goto LAB_002efaee;
                }
                if (uVar12 * 4 == 0) goto LAB_002efe18;
                pbVar21 = pbVar24 + iVar11;
                pbVar26 = pbVar21 + sVar1 * 0x10;
                while( true ) {
                  if ((int)puVar29 - (int)puVar18 < 1) {
                    *pbVar21 = 0;
                    pbVar21[1] = 0;
                    pbVar21[2] = 0;
                    pbVar21[3] = 0;
                  }
                  else {
                    puVar31[2] = (byte *)((int)puVar18 + 1);
                    uVar15 = *puVar18;
                    uVar10 = (uint)(byte)uVar15;
                    pbVar21[1] = (byte)((uVar10 & 0x3f) >> 4);
                    *pbVar21 = (byte)((int)uVar10 >> 6);
                    pbVar21[2] = (byte)((uVar10 & 0xf) >> 2);
                    pbVar21[3] = (byte)uVar15 & 3;
                  }
                  if (pbVar21 + 4 == pbVar26) break;
                  pbVar21 = pbVar21 + 4;
                  puVar18 = (uint *)puVar31[2];
                  puVar29 = (uint *)puVar31[3];
                }
                puVar29 = (uint *)puVar31[3];
                puVar9 = (uint *)puVar31[2];
                pbVar24 = pbVar24 + (uVar12 * 4 + -1) * 4 + 4;
                iVar4 = (int)puVar29 - (int)puVar9;
              }
              if ((int)puVar29 - (int)puVar18 < 1) {
                bVar30 = 0;
                local_80._0_1_ = 0;
                local_78._0_1_ = 0;
                bVar5 = 0;
              }
              else {
                bVar5 = *(byte *)((int)puVar9 + 1);
                bVar30 = bVar5 & 3;
                local_78._0_1_ = (byte)((bVar5 & 0x3f) >> 4);
                local_80._0_1_ = (byte)((bVar5 & 0xf) >> 2);
                bVar5 = bVar5 >> 6;
              }
              puVar9 = (uint *)((int)puVar18 + (uint)(puVar29 != puVar18));
              puVar31[2] = puVar9;
              if ((int)puVar29 - (int)puVar9 < 1) {
                bVar6 = 0;
                local_7c._0_1_ = 0;
                local_54 = 0;
                bVar16 = 0;
              }
              else {
                bVar16 = *(byte *)((int)puVar18 + (uint)(puVar29 != puVar18));
                bVar6 = bVar16 & 3;
                local_54 = (byte)((bVar16 & 0x3f) >> 4);
                local_7c._0_1_ = (byte)((bVar16 & 0xf) >> 2);
                bVar16 = bVar16 >> 6;
              }
              puVar18 = (uint *)((int)puVar9 + (uint)(puVar29 != puVar9));
              puVar31[2] = puVar18;
              if ((int)puVar29 - (int)puVar18 < 1) {
                bVar7 = 0;
                local_5c = 0;
                local_58 = 0;
                bVar2 = 0;
              }
              else {
                bVar7 = *(byte *)((int)puVar9 + (uint)(puVar29 != puVar9));
                local_5c = (byte)((bVar7 & 0x3f) >> 4);
                local_58 = (byte)((bVar7 & 0xf) >> 2);
                bVar2 = bVar7 >> 6;
                bVar7 = bVar7 & 3;
              }
              pbVar26 = (byte *)((int)puVar18 + (uint)(puVar29 != puVar18));
              uVar15 = (int)puVar29 - (int)pbVar26;
              puVar31[2] = pbVar26;
              if ((int)uVar15 < 1) {
                bVar3 = 0;
                local_6c = 0;
                bVar32 = 0;
                bVar27 = 0;
              }
              else {
                bVar3 = *(byte *)((int)puVar18 + (uint)(puVar29 != puVar18));
                local_6c = (byte)((bVar3 & 0xf) >> 2);
                bVar32 = (byte)((bVar3 & 0x3f) >> 4);
                bVar27 = bVar3 >> 6;
                bVar3 = bVar3 & 3;
              }
              if (uVar15 < 2) {
                pbVar26 = pbVar26 + uVar15;
              }
              else {
                pbVar26 = pbVar26 + 1;
              }
              puVar31[2] = pbVar26;
              if (iVar17 < (int)(pbVar24 + sVar1 * -0x10)) {
                av_log(*puVar31,0x10,"Problem: pixel_ptr = %d, pixel_limit = %d\n",
                       pbVar24 + sVar1 * -0x10,iVar17);
                goto LAB_002efaee;
              }
              pbVar26 = pbVar24 + iVar11;
              do {
                pbVar21 = pbVar26 + 0x10;
                pbVar26[3] = bVar30;
                pbVar26[5] = local_54;
                *pbVar26 = bVar5;
                pbVar26[7] = bVar6;
                pbVar26[8] = bVar2;
                pbVar26[1] = (byte)local_78;
                pbVar26[9] = local_5c;
                pbVar26[10] = local_58;
                pbVar26[2] = (byte)local_80;
                pbVar26[0xb] = bVar7;
                pbVar26[0xc] = bVar27;
                pbVar26[4] = bVar16;
                pbVar26[0xd] = bVar32;
                pbVar26[0xf] = bVar3;
                pbVar26[6] = (byte)local_7c;
                pbVar26[0xe] = local_6c;
                pbVar26 = pbVar21;
              } while (pbVar24 + ~uVar12 * 0x10 + iVar11 + 0x10 != pbVar21);
              puVar29 = (uint *)puVar31[3];
              puVar18 = (uint *)puVar31[2];
              pbVar24 = pbVar24 + ~uVar12 * 0x10 + 0x10;
            } while( true );
          }
          av_log(*puVar31,0x10,"Problem: pixel_ptr = %d, pixel_limit = %d\n",pbVar24,iVar17);
        }
        break;
      default:
        goto switchD_002ef9cc_caseD_3;
      case 4:
      case 0x24:
        local_60 = (uint *)0x0;
switchD_002ef9cc_caseD_4:
        iVar17 = *piVar28;
        iVar11 = local_68 * (int)puVar14;
        if (local_78 != (uint *)0x0) {
          puVar18 = puVar29;
          local_80 = local_78;
LAB_002efcec:
          local_80 = (uint *)((int)local_80 + -1);
          iVar4 = (int)puVar29 - (int)puVar9;
          bVar33 = puVar29 != puVar9;
          if (bVar33 && -1 < iVar4) {
            puVar18 = (uint *)((int)puVar9 + 1);
            puVar31[2] = puVar18;
            local_78 = (uint *)(uint)(byte)*puVar9;
          }
          if (iVar4 < 1) {
            local_78 = (uint *)0xfffffff8;
            puVar18 = puVar9;
          }
          puVar9 = puVar18;
          if (bVar33 && -1 < iVar4) {
            local_78 = (uint *)((int)((int)local_78 + -1) * 8);
          }
          local_78 = (uint *)((int)local_78 + (int)local_60);
          if ((int)local_78 <= iVar11 && -1 < (int)local_78) {
LAB_002efd24:
            do {
              iVar4 = (int)puVar29 - (int)puVar9;
              puVar18 = puVar9;
              while( true ) {
                if (iVar4 < 1) goto LAB_002efdb4;
                puVar9 = (uint *)((int)puVar18 + 1);
                puVar31[2] = puVar9;
                uVar12 = (uint)(char)(byte)*puVar18;
                if (uVar12 == 0xffffffff) {
                  local_60 = (uint *)((int)local_60 + local_68);
                  if (local_80 != (uint *)0x0) goto LAB_002efcec;
                  goto LAB_002efaee;
                }
                if (uVar12 == 0) {
                  if ((int)puVar29 - (int)puVar9 < 1) {
                    iVar4 = -8;
                  }
                  else {
                    puVar9 = (uint *)((int)puVar18 + 2);
                    puVar31[2] = puVar9;
                    iVar4 = (*(byte *)((int)puVar18 + 1) - 1) * 8;
                  }
                  goto LAB_002f01c6;
                }
                sVar1 = (short)(char)(byte)*puVar18;
                if ((int)uVar12 < 0) break;
                if (iVar11 < (int)(local_78 + sVar1 * 2)) {
                  av_log(*puVar31,0x10,"Problem: pixel_ptr = %d, pixel_limit = %d\n",
                         local_78 + sVar1 * 2,iVar11);
                  goto LAB_002efaee;
                }
                if (uVar12 * 4 == 0) goto LAB_002efd24;
                pbVar24 = (byte *)(iVar17 + (int)local_78);
                pbVar26 = pbVar24 + sVar1 * 8;
                while( true ) {
                  if ((int)puVar29 - (int)puVar9 < 1) {
                    *pbVar24 = 0;
                    pbVar24[1] = 0;
                  }
                  else {
                    puVar31[2] = (byte *)((int)puVar9 + 1);
                    uVar15 = *puVar9;
                    pbVar24[1] = (byte)uVar15 & 0xf;
                    *pbVar24 = (byte)((int)(uint)(byte)uVar15 >> 4);
                  }
                  if (pbVar24 + 2 == pbVar26) break;
                  pbVar24 = pbVar24 + 2;
                  puVar9 = (uint *)puVar31[2];
                  puVar29 = (uint *)puVar31[3];
                }
                puVar29 = (uint *)puVar31[3];
                local_78 = (uint *)((int)local_78 + (uVar12 * 4 + -1) * 2 + 2);
                puVar18 = (uint *)puVar31[2];
                iVar4 = (int)puVar29 - (int)puVar18;
              }
              if ((int)puVar29 - (int)puVar9 < 1) {
                bVar30 = 0;
                bVar5 = 0;
              }
              else {
                bVar30 = *(byte *)((int)puVar18 + 1) & 0xf;
                bVar5 = *(byte *)((int)puVar18 + 1) >> 4;
              }
              puVar18 = (uint *)((int)puVar9 + (uint)(puVar29 != puVar9));
              puVar31[2] = puVar18;
              if ((int)puVar29 - (int)puVar18 < 1) {
                bVar6 = 0;
                bVar16 = 0;
              }
              else {
                bVar16 = *(byte *)((int)puVar9 + (uint)(puVar29 != puVar9));
                bVar6 = bVar16 & 0xf;
                bVar16 = bVar16 >> 4;
              }
              local_38 = CONCAT13(bVar6,CONCAT12(bVar16,CONCAT11(bVar30,bVar5)));
              puVar9 = (uint *)((int)puVar18 + (uint)(puVar29 != puVar18));
              puVar31[2] = puVar9;
              if ((int)puVar29 - (int)puVar9 < 1) {
                bVar30 = 0;
                bVar5 = 0;
              }
              else {
                bVar5 = *(byte *)((int)puVar18 + (uint)(puVar29 != puVar18));
                bVar30 = bVar5 & 0xf;
                bVar5 = bVar5 >> 4;
              }
              pbVar24 = (byte *)((int)puVar9 + (uint)(puVar29 != puVar9));
              uVar15 = (int)puVar29 - (int)pbVar24;
              puVar31[2] = pbVar24;
              if ((int)uVar15 < 1) {
                bVar6 = 0;
                bVar16 = 0;
              }
              else {
                bVar16 = *(byte *)((int)puVar9 + (uint)(puVar29 != puVar9));
                bVar6 = bVar16 & 0xf;
                bVar16 = bVar16 >> 4;
              }
              if (uVar15 < 2) {
                pbVar24 = pbVar24 + uVar15;
              }
              else {
                pbVar24 = pbVar24 + 1;
              }
              puVar31[2] = pbVar24;
              local_34 = CONCAT13(bVar6,CONCAT12(bVar16,CONCAT11(bVar30,bVar5)));
              if (iVar11 < (int)(local_78 + sVar1 * -2)) {
                av_log(*puVar31,0x10,"Problem: pixel_ptr = %d, pixel_limit = %d\n",
                       local_78 + sVar1 * -2,iVar11);
                goto LAB_002efaee;
              }
              pbVar24 = (byte *)(iVar17 + (int)local_78);
              do {
                pbVar26 = pbVar24 + 8;
                *(undefined4 *)pbVar24 = local_38;
                *(undefined4 *)(pbVar24 + 4) = local_34;
                pbVar24 = pbVar26;
              } while ((byte *)((int)local_78 + ~uVar12 * 8 + iVar17 + 8) != pbVar26);
              puVar29 = (uint *)puVar31[3];
              puVar9 = (uint *)puVar31[2];
              local_78 = local_78 + ~uVar12 * 2 + 2;
            } while( true );
          }
          av_log(*puVar31,0x10,"Problem: pixel_ptr = %d, pixel_limit = %d\n",local_78,iVar11);
        }
        break;
      case 8:
      case 0x28:
        local_60 = (uint *)0x0;
switchD_002ef9cc_caseD_8:
        iVar17 = *piVar28;
        iVar11 = local_68 * (int)puVar14;
        if (local_78 != (uint *)0x0) {
LAB_002efa3c:
          local_78 = (uint *)((int)local_78 + -1);
          if ((int)puVar29 - (int)puVar9 < 1) {
            iVar4 = -4;
          }
          else {
            puVar31[2] = (uint *)((int)puVar9 + 1);
            iVar4 = ((byte)*puVar9 - 1) * 4;
            puVar9 = (uint *)((int)puVar9 + 1);
          }
          pbVar24 = (byte *)(iVar4 + (int)local_60);
          if (iVar11 < (int)pbVar24 || (int)pbVar24 < 0) {
            av_log(*puVar31,0x10,"Problem: pixel_ptr = %d, pixel_limit = %d\n",pbVar24,iVar11);
          }
          else {
            do {
              while( true ) {
                pbVar26 = pbVar24;
                puVar18 = puVar9;
                if ((int)puVar29 - (int)puVar9 < 1) break;
                while( true ) {
                  puVar9 = (uint *)((int)puVar18 + 1);
                  puVar31[2] = puVar9;
                  uVar12 = *puVar18;
                  uVar15 = (uint)(char)(byte)uVar12;
                  if (uVar15 == 0xffffffff) {
                    local_60 = (uint *)((int)local_60 + local_68);
                    if (local_78 != (uint *)0x0) goto LAB_002efa3c;
                    goto LAB_002efaee;
                  }
                  if (uVar15 == 0) {
                    if ((int)puVar29 - (int)puVar9 < 1) {
                      iVar4 = -4;
                    }
                    else {
                      puVar9 = (uint *)((int)puVar18 + 2);
                      puVar31[2] = puVar9;
                      iVar4 = (*(byte *)((int)puVar18 + 1) - 1) * 4;
                    }
                    goto LAB_002efac8;
                  }
                  if ((int)uVar15 < 0) break;
                  uVar15 = uVar15 * 4;
                  pbVar24 = pbVar26 + uVar15;
                  if (iVar11 < (int)pbVar24) {
                    av_log(*puVar31,0x10,"Problem: pixel_ptr = %d, pixel_limit = %d\n",pbVar24,
                           iVar11);
                    goto LAB_002efaee;
                  }
                  uVar12 = (int)puVar29 - (int)puVar9;
                  if (uVar15 <= (uint)((int)puVar29 - (int)puVar9)) {
                    uVar12 = uVar15;
                  }
                  memcpy(pbVar26 + iVar17,puVar9,uVar12);
                  puVar29 = (uint *)puVar31[3];
                  puVar18 = (uint *)(puVar31[2] + uVar12);
                  puVar31[2] = puVar18;
                  pbVar26 = pbVar24;
                  puVar9 = puVar18;
                  if ((int)puVar29 - (int)puVar18 < 1) goto LAB_002efac4;
                }
                if ((int)puVar29 - (int)puVar9 < 1) {
                  bVar5 = 0;
LAB_002f0768:
                  bVar30 = 0;
LAB_002f076c:
                  bVar6 = 0;
                  bVar16 = 0;
                }
                else {
                  puVar31[2] = (ushort *)((int)puVar18 + 2);
                  bVar5 = *(byte *)((int)puVar18 + 1);
                  if ((int)puVar29 - ((int)puVar18 + 2) < 1) goto LAB_002f0768;
                  puVar31[2] = (byte *)((int)puVar18 + 3);
                  uVar10 = (int)puVar29 - ((int)puVar18 + 3);
                  bVar30 = *(byte *)((int)puVar18 + 2);
                  if ((int)uVar10 < 1) goto LAB_002f076c;
                  puVar9 = puVar18 + 1;
                  puVar31[2] = puVar9;
                  bVar16 = *(byte *)((int)puVar18 + 3);
                  if (puVar29 != puVar9 && -1 < (int)puVar29 - (int)puVar9) {
                    puVar31[2] = (byte *)((int)puVar18 + 5);
                    uVar10 = (uint)(byte)puVar18[1];
                  }
                  bVar6 = (byte)uVar10;
                  if ((int)puVar29 - (int)puVar9 < 1) {
                    bVar6 = 0;
                  }
                }
                if (iVar11 < (int)(pbVar26 + (short)(char)(byte)uVar12 * -4)) {
                  av_log(*puVar31,0x10,"Problem: pixel_ptr = %d, pixel_limit = %d\n",
                         pbVar26 + (short)(char)(byte)uVar12 * -4,iVar11);
                  goto LAB_002efaee;
                }
                pbVar24 = pbVar26 + iVar17;
                do {
                  *pbVar24 = bVar5;
                  pbVar21 = pbVar24 + 4;
                  pbVar24[1] = bVar30;
                  pbVar24[2] = bVar16;
                  pbVar24[3] = bVar6;
                  pbVar24 = pbVar21;
                } while (pbVar26 + ~uVar15 * 4 + iVar17 + 4 != pbVar21);
                puVar9 = (uint *)puVar31[2];
                pbVar24 = pbVar26 + ~uVar15 * 4 + 4;
                puVar29 = (uint *)puVar31[3];
              }
LAB_002efac4:
              iVar4 = -4;
              pbVar26 = pbVar24;
LAB_002efac8:
              pbVar24 = pbVar26 + iVar4;
            } while ((int)pbVar24 <= iVar11 && -1 < (int)pbVar24);
            av_log(*puVar31,0x10,"Problem: pixel_ptr = %d, pixel_limit = %d\n",pbVar24,iVar11);
          }
        }
        break;
      case 0x10:
        local_60 = (uint *)0x0;
switchD_002ef9cc_caseD_10:
        iVar17 = *piVar28;
        iVar11 = (int)puVar14 * local_68;
        local_80 = local_78;
joined_r0x002f0094:
        if (local_80 != (uint *)0x0) {
          local_80 = (uint *)((int)local_80 + -1);
          iVar4 = (int)puVar29 - (int)puVar9;
          if (puVar29 != puVar9 && -1 < iVar4) {
            puVar22 = (uint *)((int)puVar9 + 1);
            puVar31[2] = puVar22;
            local_78 = (uint *)(uint)*(byte *)puVar9;
          }
          if (iVar4 < 1) {
            local_78 = (uint *)0xfffffffe;
            puVar22 = puVar9;
          }
          if (puVar29 != puVar9 && -1 < iVar4) {
            local_78 = (uint *)((int)((int)local_78 + -1) * 2);
          }
          local_78 = (uint *)((int)local_78 + (int)local_60);
          if (iVar11 < (int)local_78 || (int)local_78 < 0) {
            av_log(puVar18,0x10,"Problem: pixel_ptr = %d, pixel_limit = %d\n",local_78,iVar11);
          }
          else {
            do {
              while (puVar9 = puVar22, 0 < (int)puVar29 - (int)puVar22) {
                while( true ) {
                  puVar9 = (uint *)((int)puVar22 + 1);
                  puVar31[2] = puVar9;
                  uVar12 = (uint)(char)(byte)*puVar22;
                  if (uVar12 == 0xffffffff) {
                    local_60 = (uint *)((int)local_60 + local_68);
                    puVar22 = local_80;
                    goto joined_r0x002f0094;
                  }
                  if (uVar12 == 0) {
                    if ((int)puVar29 - (int)puVar9 < 1) {
                      iVar4 = -2;
                    }
                    else {
                      puVar9 = (uint *)((int)puVar22 + 2);
                      puVar31[2] = puVar9;
                      iVar4 = (*(byte *)((int)puVar22 + 1) - 1) * 2;
                    }
                    goto LAB_002f0182;
                  }
                  sVar1 = (short)(char)(byte)*puVar22;
                  if ((int)uVar12 < 0) break;
                  puVar13 = (ushort *)(sVar1 * 2 + (int)local_78);
                  if (iVar11 < (int)puVar13) {
                    av_log(puVar18,0x10,"Problem: pixel_ptr = %d, pixel_limit = %d\n",puVar13,iVar11
                          );
                    goto LAB_002efb22;
                  }
                  iVar4 = (int)puVar29 - (int)puVar9;
                  puVar19 = (ushort *)(iVar17 + (int)local_78) + sVar1;
                  puVar22 = puVar9;
                  puVar13 = (ushort *)(iVar17 + (int)local_78);
                  do {
                    while (1 < iVar4) {
                      puVar9 = (uint *)((int)puVar22 + 2);
                      puVar31[2] = puVar9;
                      *puVar13 = (ushort)*puVar22 << 8 | (ushort)*puVar22 >> 8;
                      puVar22 = puVar9;
                      if (puVar13 + 1 == puVar19) goto LAB_002f013c;
                      puVar13 = puVar13 + 1;
                      iVar4 = (int)puVar29 - (int)puVar9;
                    }
                    puVar20 = puVar13 + 1;
                    *puVar13 = 0;
                    puVar13 = puVar20;
                  } while (puVar19 != puVar20);
LAB_002f013c:
                  local_78 = (uint *)((int)local_78 + (uVar12 - 1) * 2 + 2);
                  puVar9 = puVar22;
                  if ((int)puVar29 - (int)puVar22 < 1) goto LAB_002f014a;
                }
                if ((int)puVar29 - (int)puVar9 < 2) {
                  uVar8 = 0;
                }
                else {
                  puVar9 = (uint *)((int)puVar22 + 3);
                  puVar31[2] = puVar9;
                  uVar8 = *(ushort *)((int)puVar22 + 1) << 8 | *(ushort *)((int)puVar22 + 1) >> 8;
                }
                puVar13 = (ushort *)(sVar1 * -2 + (int)local_78);
                if (iVar11 < (int)puVar13) {
                  av_log(puVar18,0x10,"Problem: pixel_ptr = %d, pixel_limit = %d\n",puVar13,iVar11);
                  goto LAB_002efb22;
                }
                puVar13 = (ushort *)((int)local_78 + iVar17 + -2);
                do {
                  puVar13 = puVar13 + 1;
                  *puVar13 = uVar8;
                } while ((ushort *)((int)local_78 + ~uVar12 * 2 + iVar17) != puVar13);
                local_78 = (uint *)((int)local_78 + ~uVar12 * 2 + 2);
                puVar22 = puVar9;
              }
LAB_002f014a:
              iVar4 = -2;
LAB_002f0182:
              local_78 = (uint *)((int)local_78 + iVar4);
              puVar22 = puVar9;
            } while ((int)local_78 <= iVar11 && -1 < (int)local_78);
            av_log(puVar18,0x10,"Problem: pixel_ptr = %d, pixel_limit = %d\n",local_78,iVar11);
          }
        }
        goto LAB_002efb22;
      case 0x18:
        local_60 = (uint *)0x0;
        pbVar24 = param_4;
switchD_002ef9cc_caseD_18:
        iVar17 = *piVar28;
        iVar11 = (int)puVar14 * local_68;
        if (local_78 != (uint *)0x0) {
          local_7c = (byte *)((int)local_60 + -3);
LAB_002efeea:
          local_78 = (uint *)((int)local_78 + -1);
          iVar4 = (int)puVar29 - (int)puVar9;
          if (puVar29 != puVar9 && -1 < iVar4) {
            puVar18 = (uint *)((int)puVar9 + 1);
            puVar31[2] = puVar18;
            pbVar24 = (byte *)(uint)(byte)*puVar9;
          }
          if (iVar4 < 1) {
            pbVar24 = (byte *)0x0;
            puVar18 = puVar9;
          }
          if (puVar29 != puVar9 && -1 < iVar4) {
            pbVar24 = (byte *)((int)pbVar24 * 3);
          }
          pbVar24 = pbVar24 + (int)local_7c;
          if (iVar11 < (int)pbVar24 || (int)pbVar24 < 0) {
            av_log(*puVar31,0x10,"Problem: pixel_ptr = %d, pixel_limit = %d\n",pbVar24,iVar11);
          }
          else {
            do {
              while (0 < (int)puVar29 - (int)puVar18) {
                while( true ) {
                  puVar9 = (uint *)((int)puVar18 + 1);
                  puVar31[2] = puVar9;
                  uVar12 = (uint)(char)(byte)*puVar18;
                  if (uVar12 == 0xffffffff) {
                    local_7c = local_7c + local_68;
                    if (local_78 == (uint *)0x0) goto LAB_002efb22;
                    puVar18 = local_78;
                    goto LAB_002efeea;
                  }
                  if (uVar12 == 0) {
                    iVar4 = (int)puVar29 - (int)puVar9;
                    bVar33 = -1 < iVar4;
                    bVar34 = puVar29 != puVar9;
                    puVar14 = (uint *)0x0;
                    if (bVar34 && bVar33) {
                      puVar9 = (uint *)((int)puVar18 + 2);
                      puVar31[2] = puVar9;
                      puVar14 = (uint *)(uint)*(byte *)((int)puVar18 + 1);
                    }
                    if (iVar4 < 1) {
                      puVar18 = puVar9;
                    }
                    if (bVar34 && bVar33) {
                      puVar18 = puVar9;
                    }
                    if (iVar4 < 1) {
                      puVar9 = puVar14;
                    }
                    if (bVar34 && bVar33) {
                      puVar9 = (uint *)((int)puVar14 * 3);
                    }
                    goto LAB_002f024e;
                  }
                  sVar1 = (short)(char)(byte)*puVar18;
                  if ((int)uVar12 < 0) break;
                  if (iVar11 < (int)(pbVar24 + sVar1 * 3)) {
                    av_log(*puVar31,0x10,"Problem: pixel_ptr = %d, pixel_limit = %d\n",
                           pbVar24 + sVar1 * 3,iVar11);
                    goto LAB_002efb22;
                  }
                  pbVar26 = pbVar24 + iVar17;
                  pbVar21 = pbVar26 + sVar1 * 3;
                  while( true ) {
                    if ((int)puVar29 - (int)puVar9 < 1) {
                      bVar5 = 0;
                    }
                    else {
                      puVar31[2] = (byte *)((int)puVar9 + 1);
                      bVar5 = (byte)*puVar9;
                    }
                    *pbVar26 = bVar5;
                    pbVar23 = (byte *)puVar31[2];
                    if (puVar31[3] - (int)pbVar23 < 1) {
                      bVar5 = 0;
                    }
                    else {
                      puVar31[2] = pbVar23 + 1;
                      bVar5 = *pbVar23;
                    }
                    pbVar26[1] = bVar5;
                    pbVar23 = (byte *)puVar31[2];
                    if (puVar31[3] - (int)pbVar23 < 1) {
                      pbVar26[2] = 0;
                    }
                    else {
                      puVar31[2] = pbVar23 + 1;
                      pbVar26[2] = *pbVar23;
                    }
                    if (pbVar26 + 3 == pbVar21) break;
                    pbVar26 = pbVar26 + 3;
                    puVar9 = (uint *)puVar31[2];
                    puVar29 = (uint *)puVar31[3];
                  }
                  puVar29 = (uint *)puVar31[3];
                  puVar18 = (uint *)puVar31[2];
                  pbVar24 = pbVar24 + (uVar12 - 1) * 3 + 3;
                  if ((int)puVar29 - (int)puVar18 < 1) goto LAB_002effb4;
                }
                if ((int)puVar29 - (int)puVar9 < 1) {
                  bVar5 = 0;
LAB_002f0728:
                  bVar16 = 0;
                  bVar30 = 0;
                }
                else {
                  puVar31[2] = (ushort *)((int)puVar18 + 2);
                  bVar5 = *(byte *)((int)puVar18 + 1);
                  if ((int)puVar29 - ((int)puVar18 + 2) < 1) goto LAB_002f0728;
                  puVar31[2] = (byte *)((int)puVar18 + 3);
                  bVar30 = *(byte *)((int)puVar18 + 2);
                  if ((int)puVar29 - ((int)puVar18 + 3) < 1) {
                    bVar16 = 0;
                  }
                  else {
                    puVar31[2] = puVar18 + 1;
                    bVar16 = *(byte *)((int)puVar18 + 3);
                  }
                }
                if (iVar11 < (int)(pbVar24 + sVar1 * -3)) {
                  av_log(*puVar31,0x10,"Problem: pixel_ptr = %d, pixel_limit = %d\n",
                         pbVar24 + sVar1 * -3,iVar11);
                  goto LAB_002efb22;
                }
                pbVar26 = pbVar24 + iVar17;
                do {
                  *pbVar26 = bVar5;
                  pbVar21 = pbVar26 + 3;
                  pbVar26[1] = bVar30;
                  pbVar26[2] = bVar16;
                  pbVar26 = pbVar21;
                } while (pbVar24 + ~uVar12 * 3 + iVar17 + 3 != pbVar21);
                puVar18 = (uint *)puVar31[2];
                pbVar24 = pbVar24 + ~uVar12 * 3 + 3;
                puVar29 = (uint *)puVar31[3];
              }
LAB_002effb4:
              puVar9 = (uint *)0x0;
LAB_002f024e:
              pbVar24 = pbVar24 + -3 + (int)puVar9;
            } while ((int)pbVar24 <= iVar11 && -1 < (int)pbVar24);
            av_log(*puVar31,0x10,"Problem: pixel_ptr = %d, pixel_limit = %d\n",pbVar24,iVar11);
          }
        }
        goto LAB_002efb22;
      case 0x20:
        local_60 = (uint *)0x0;
switchD_002ef9cc_caseD_20:
        iVar17 = *piVar28;
        iVar11 = (int)puVar14 * local_68;
        if (local_78 != (uint *)0x0) {
LAB_002effe0:
          local_78 = (uint *)((int)local_78 + -1);
          if ((int)puVar29 - (int)puVar9 < 1) {
            iVar4 = -4;
          }
          else {
            puVar31[2] = (uint *)((int)puVar9 + 1);
            iVar4 = ((byte)*puVar9 - 1) * 4;
            puVar9 = (uint *)((int)puVar9 + 1);
          }
          pbVar24 = (byte *)(iVar4 + (int)local_60);
          if (iVar11 < (int)pbVar24 || (int)pbVar24 < 0) {
            av_log(*puVar31,0x10,"Problem: pixel_ptr = %d, pixel_limit = %d\n",pbVar24,iVar11);
          }
          else {
            do {
              while( true ) {
                puVar18 = puVar9;
                if ((int)puVar29 - (int)puVar9 < 1) break;
                while( true ) {
                  puVar9 = (uint *)((int)puVar18 + 1);
                  puVar31[2] = puVar9;
                  uVar12 = (uint)(char)(byte)*puVar18;
                  if (uVar12 == 0xffffffff) {
                    local_60 = (uint *)((int)local_60 + local_68);
                    if (local_78 != (uint *)0x0) goto LAB_002effe0;
                    goto LAB_002efb22;
                  }
                  if (uVar12 == 0) {
                    if ((int)puVar29 - (int)puVar9 < 1) {
                      iVar4 = -4;
                    }
                    else {
                      puVar9 = (uint *)((int)puVar18 + 2);
                      puVar31[2] = puVar9;
                      iVar4 = (*(byte *)((int)puVar18 + 1) - 1) * 4;
                    }
                    goto LAB_002f020c;
                  }
                  sVar1 = (short)(char)(byte)*puVar18;
                  if ((int)uVar12 < 0) break;
                  if (iVar11 < (int)(pbVar24 + sVar1 * 4)) {
                    av_log(*puVar31,0x10,"Problem: pixel_ptr = %d, pixel_limit = %d\n",
                           pbVar24 + sVar1 * 4,iVar11);
                    goto LAB_002efb22;
                  }
                  puVar14 = (uint *)(pbVar24 + iVar17);
                  puVar18 = puVar14 + sVar1;
                  while( true ) {
                    if ((int)puVar29 - (int)puVar9 < 4) {
                      *puVar14 = 0;
                    }
                    else {
                      puVar31[2] = puVar9 + 1;
                      uVar15 = *puVar9;
                      *puVar14 = uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 |
                                 (uVar15 >> 0x10 & 0xff) << 8 | uVar15 >> 0x18;
                    }
                    if (puVar14 + 1 == puVar18) break;
                    puVar14 = puVar14 + 1;
                    puVar9 = (uint *)puVar31[2];
                    puVar29 = (uint *)puVar31[3];
                  }
                  puVar18 = (uint *)puVar31[2];
                  puVar29 = (uint *)puVar31[3];
                  pbVar24 = pbVar24 + (uVar12 - 1) * 4 + 4;
                  puVar9 = puVar18;
                  if ((int)puVar29 - (int)puVar18 < 1) goto LAB_002f007a;
                }
                if ((int)puVar29 - (int)puVar9 < 4) {
                  uVar15 = 0;
                }
                else {
                  puVar31[2] = (byte *)((int)puVar18 + 5);
                  uVar15 = *(uint *)((int)puVar18 + 1);
                }
                if (3 < (int)puVar29 - (int)puVar9) {
                  uVar15 = uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 |
                           (uVar15 >> 0x10 & 0xff) << 8 | uVar15 >> 0x18;
                }
                if (iVar11 < (int)(pbVar24 + sVar1 * -4)) {
                  av_log(*puVar31,0x10,"Problem: pixel_ptr = %d, pixel_limit = %d\n",
                         pbVar24 + sVar1 * -4,iVar11);
                  goto LAB_002efb22;
                }
                puVar29 = (uint *)(pbVar24 + iVar17 + -4);
                do {
                  puVar29 = puVar29 + 1;
                  *puVar29 = uVar15;
                } while ((uint *)(pbVar24 + ~uVar12 * 4 + iVar17) != puVar29);
                puVar9 = (uint *)puVar31[2];
                pbVar24 = pbVar24 + ~uVar12 * 4 + 4;
                puVar29 = (uint *)puVar31[3];
              }
LAB_002f007a:
              iVar4 = -4;
LAB_002f020c:
              pbVar24 = pbVar24 + iVar4;
            } while ((int)pbVar24 <= iVar11 && -1 < (int)pbVar24);
            av_log(*puVar31,0x10,"Problem: pixel_ptr = %d, pixel_limit = %d\n",pbVar24,iVar11);
          }
        }
        goto LAB_002efb22;
      }
LAB_002efaee:
      __src = (void *)av_packet_get_side_data(param_4,0);
      iVar11 = puVar31[1];
      __dest = puVar31 + 5;
      if (__src != (void *)0x0) {
        *(undefined4 *)(iVar11 + 0x130) = 1;
        __dest = memcpy(__dest,__src,0x400);
      }
      memcpy(*(void **)(iVar11 + 4),__dest,0x400);
      goto LAB_002efb22;
    }
  }
  else {
    puVar9 = (uint *)((int)puVar18 + 2);
    puVar31[2] = puVar9;
    if (-1 < (int)((uint)(ushort)*puVar18 << 0x14)) goto LAB_002efb46;
    if (iVar11 < 0xe) goto LAB_002efb22;
    uVar12 = (int)puVar29 - (int)puVar9;
    if ((int)uVar12 < 2) {
      pbVar24 = (byte *)0x0;
    }
    else {
      puVar9 = puVar18 + 1;
      puVar31[2] = puVar9;
      uVar12 = (int)puVar29 - (int)puVar9;
      pbVar24 = (byte *)((*(ushort *)((int)puVar18 + 2) & 0xff) << 8 |
                        (uint)(*(ushort *)((int)puVar18 + 2) >> 8));
    }
    if (uVar12 < 3) {
      puVar13 = (ushort *)((int)puVar9 + uVar12);
    }
    else {
      puVar13 = (ushort *)((int)puVar9 + 2);
    }
    uVar12 = (int)puVar29 - (int)puVar13;
    if ((int)uVar12 < 2) {
      local_78 = (uint *)0x0;
    }
    else {
      puVar19 = puVar13 + 1;
      puVar31[2] = puVar19;
      uVar12 = (int)puVar29 - (int)puVar19;
      local_78 = (uint *)((*puVar13 & 0xff) << 8 | (uint)(*puVar13 >> 8));
      puVar13 = puVar19;
    }
    puVar18 = (uint *)*puVar31;
    if (uVar12 < 3) {
      puVar9 = (uint *)((int)puVar13 + uVar12);
    }
    else {
      puVar9 = (uint *)(puVar13 + 1);
    }
    puVar31[2] = puVar9;
    puVar14 = (uint *)puVar18[0x1f];
    if ((int)puVar14 - (int)pbVar24 < (int)local_78) goto LAB_002efb22;
    piVar28 = (int *)puVar31[1];
    local_68 = piVar28[8];
    puVar22 = (uint *)((int)pbVar24 * local_68);
    local_3c = local_78;
    local_60 = puVar22;
    switch(*(undefined4 *)(param_1 + 0x318)) {
    case 1:
    case 0x21:
      pbVar24 = (byte *)((int)local_78 + 1);
      iVar17 = *piVar28;
      iVar11 = local_68 * (int)puVar14;
      uVar12 = (int)puVar22 - local_68;
      goto LAB_002efc24;
    case 2:
    case 0x22:
      goto switchD_002ef9cc_caseD_2;
    case 4:
    case 0x24:
      goto switchD_002ef9cc_caseD_4;
    case 8:
    case 0x28:
      goto switchD_002ef9cc_caseD_8;
    case 0x10:
      goto switchD_002ef9cc_caseD_10;
    case 0x18:
      goto switchD_002ef9cc_caseD_18;
    case 0x20:
      goto switchD_002ef9cc_caseD_20;
    }
  }
switchD_002ef9cc_caseD_3:
  av_log(puVar18,0x10,"Unsupported colorspace: %d bits/sample?\n");
LAB_002efb22:
  iVar11 = av_frame_ref(param_2,puVar31[1]);
  if (-1 < iVar11) {
    *param_3 = 1;
    iVar11 = *(int *)(param_4 + 0x1c);
  }
  return iVar11;
LAB_002efdb4:
  iVar4 = -8;
  puVar9 = puVar18;
LAB_002f01c6:
  local_78 = (uint *)((int)local_78 + iVar4);
  if (iVar11 < (int)local_78 || (int)local_78 < 0) {
    av_log(*puVar31,0x10,"Problem: pixel_ptr = %d, pixel_limit = %d\n",local_78,iVar11);
    goto LAB_002efaee;
  }
  goto LAB_002efd24;
LAB_002efeb4:
  iVar4 = -0x10;
  puVar18 = puVar9;
LAB_002f0294:
  pbVar24 = pbVar24 + iVar4;
  if (iVar17 < (int)pbVar24 || (int)pbVar24 < 0) {
    av_log(*puVar31,0x10,"Problem: pixel_ptr = %d, pixel_limit = %d\n",pbVar24,iVar17);
    goto LAB_002efaee;
  }
  goto LAB_002efe18;
}
