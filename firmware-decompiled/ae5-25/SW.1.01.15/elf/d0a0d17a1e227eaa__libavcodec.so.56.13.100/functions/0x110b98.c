// 功能：内部函数：中止执行流程或报告断言失败；调用 FUN_0013f424、FUN_001109a4、FUN_00110604、software_udf、LZCOUNT，使用字符串 "AVC: nal size %d "，并访问全局量 DAT_0002afd0，按多分支选择处理路径。
// 名称：FUN_00110b98
// 地址：0x110b98
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00110b98(int param_1,uint *param_2,uint param_3,int param_4)

{
  code *pcVar1;
  bool bVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  byte *pbVar12;
  undefined4 uVar13;
  uint uVar14;
  byte *pbVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  bool bVar22;
  uint local_80;
  uint local_7c;
  int local_70;
  int local_60;
  uint local_5c;
  uint local_30;
  int local_2c [2];

  iVar3 = *(int *)(param_1 + 0x894e0);
  iVar18 = *(int *)(param_1 + 4);
  *(undefined4 *)(param_1 + 0x66cac) = 0;
  if (iVar3 == 0) {
    iVar3 = 1;
    *(undefined4 *)(param_1 + 0x894e0) = 1;
  }
  uVar14 = *(uint *)(iVar18 + 0x5c);
  *(int *)(param_1 + 0x894dc) = iVar3;
  if ((uVar14 & 0x8000) == 0) {
    *(undefined4 *)(param_1 + 0x894d8) = 0;
    if (*(int *)(&DAT_0002afd0 + param_1) == 0) {
      *(undefined4 *)(param_1 + 0x60c) = 0;
    }
    FUN_0013f424(param_1);
  }
  if (*(int *)(param_1 + 0x66cc4) == 4) {
    if ((int)param_3 < 9) {
      if (3 < (int)param_3) {
        uVar14 = *param_2;
        uVar14 = uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8 |
                 uVar14 >> 0x18;
        goto LAB_001113e0;
      }
      goto LAB_00110c00;
    }
    uVar16 = *param_2;
    uVar14 = uVar16 << 0x18 | (uVar16 >> 8 & 0xff) << 0x10 | (uVar16 >> 0x10 & 0xff) << 8 |
             uVar16 >> 0x18;
    if (uVar16 != 0x1000000) {
LAB_001113e0:
      if ((uVar14 < 2) || (param_3 < uVar14)) goto LAB_00110c00;
      uVar14 = *(uint *)(iVar18 + 0x330);
      *(undefined4 *)(param_1 + 0x66cc0) = 1;
      if ((uVar14 & 1) == 0) {
        local_80 = 0;
        local_7c = 0;
        goto LAB_00110c1c;
      }
      goto LAB_00111404;
    }
    uVar14 = *(uint *)((int)param_2 + 5);
    if ((uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8 |
        uVar14 >> 0x18) <= param_3) goto LAB_00110c00;
    local_80 = *(uint *)(iVar18 + 0x330);
    *(undefined4 *)(param_1 + 0x66cc0) = 0;
    local_80 = local_80 & 1;
    if (local_80 != 0) goto LAB_00111256;
  }
  else {
LAB_00110c00:
    iVar3 = *(int *)(param_1 + 0x66cc0);
    if ((*(uint *)(iVar18 + 0x330) & 1) == 0) {
      local_80 = 0;
    }
    else {
      if (iVar3 == 0) {
LAB_00111256:
        uVar14 = param_3;
      }
      else {
LAB_00111404:
        uVar14 = 0;
      }
      uVar16 = 0;
      uVar17 = 0;
      local_80 = 0;
      local_70 = 0;
LAB_00111274:
      if ((int)uVar16 < (int)uVar14) goto LAB_00111306;
LAB_00111278:
      iVar3 = *(int *)(param_1 + 0x66cc4);
      if ((int)uVar16 < (int)(param_3 - iVar3)) {
        if (iVar3 < 1) {
          uVar5 = 0;
        }
        else {
          uVar5 = 0;
          pbVar4 = (byte *)((int)param_2 + uVar16);
          do {
            pbVar15 = pbVar4 + 1;
            uVar5 = (uint)*pbVar4 | uVar5 << 8;
            pbVar4 = pbVar15;
          } while ((byte *)((int)param_2 + uVar16 + iVar3) != pbVar15);
          uVar16 = uVar16 + iVar3;
          if ((0 < (int)uVar5) && ((int)uVar5 <= (int)(param_3 - uVar16))) {
            uVar14 = uVar16 + uVar5;
            do {
              puVar8 = (uint *)FUN_001109a4(param_1,(int)param_2 + uVar16,&local_30,local_2c,uVar5);
              if ((puVar8 == (uint *)0x0) || ((int)local_30 < 0)) {
                iVar3 = *(int *)(param_1 + 0x66cc0);
                local_80 = 0xbebbb1b7;
                goto joined_r0x00111568;
              }
              uVar17 = uVar17 + 1;
              uVar16 = uVar16 + local_2c[0];
              uVar5 = FUN_00110604(param_1 + 0xecc,param_2,puVar8,local_30,uVar16,uVar14);
              iVar3 = *(int *)(param_1 + 0x66cac);
              if (iVar3 == 5) {
LAB_001114a6:
                if (0x7ffffff7 < uVar5) {
                  *(undefined4 *)(param_1 + 0x4e8) = 0;
                  *(undefined4 *)(param_1 + 0x4f4) = 0;
                  *(undefined4 *)(param_1 + 0x4ec) = 0;
                  *(undefined4 *)(param_1 + 0x4f0) = 0;
                  *(undefined4 *)(param_1 + 0x4f8) = 8;
                    /* WARNING: Does not return */
                  pcVar1 = (code *)software_udf(0xff,0x1116fa);
                  (*pcVar1)();
                }
                *(uint *)(param_1 + 0x4f4) = uVar5;
                *(uint **)(param_1 + 0x4e8) = puVar8;
                *(uint *)(param_1 + 0x4f8) = uVar5 + 8;
                *(int *)(param_1 + 0x4ec) = (int)puVar8 + ((int)(uVar5 + 7) >> 3);
                *(undefined4 *)(param_1 + 0x4f0) = 0;
                uVar6 = *puVar8;
                uVar5 = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10;
                uVar6 = uVar5 | (uVar6 >> 0x10 & 0xff) << 8 | uVar6 >> 0x18;
                if (uVar6 < 0x8000000) {
                  iVar19 = 0x1f - LZCOUNT(uVar6 | 1);
                  *(int *)(param_1 + 0x4f0) = iVar19 * -2 + 0x3f;
                  uVar5 = (uVar6 >> (iVar19 * 2 - 0x1fU & 0xff)) - 1;
                }
                else {
                  uVar5 = uVar5 >> 0x17;
                  *(uint *)(param_1 + 0x4f0) = (uint)(byte)(&DAT_0043feb8)[uVar5];
                  uVar5 = (uint)(byte)(&DAT_0043fcb8)[uVar5];
                }
                if (uVar5 == 0 || (local_70 == 0 || iVar3 != local_70)) {
                  if (local_70 == 0) {
                    local_70 = iVar3;
                  }
                  local_80 = uVar17;
                }
                goto LAB_00111274;
              }
              if (iVar3 < 6) {
                if (iVar3 - 1U < 2) goto LAB_001114a6;
                goto LAB_00111274;
              }
              if (iVar3 - 7U < 2) {
                local_80 = uVar17;
              }
              if ((int)uVar14 <= (int)uVar16) goto LAB_00111278;
LAB_00111306:
              local_2c[0] = -1;
              iVar3 = avpriv_find_start_code
                                ((int)param_2 + uVar16,uVar14 + 1 + (int)param_2,local_2c);
              uVar16 = (iVar3 - (int)param_2) - 1;
              if ((int)param_3 <= (int)uVar16) {
                uVar16 = param_3;
              }
              if ((int)param_3 <= (int)uVar16) goto LAB_0011154c;
              if ((int)uVar14 <= (int)uVar16) goto LAB_00111278;
              uVar5 = uVar14 - uVar16;
            } while( true );
          }
        }
        av_log(*(undefined4 *)(param_1 + 4),0x10,"AVC: nal size %d\n",uVar5);
      }
LAB_0011154c:
      iVar3 = *(int *)(param_1 + 0x66cc0);
    }
joined_r0x00111568:
    if (iVar3 != 0) {
      local_7c = 0;
      goto LAB_00110c1c;
    }
  }
  local_7c = param_3;
LAB_00110c1c:
  uVar14 = 0;
  bVar2 = false;
  local_60 = 0;
  local_5c = 0;
LAB_00110c3e:
  if ((int)uVar14 < (int)local_7c) goto LAB_001110bc;
LAB_00110c46:
  iVar3 = *(int *)(param_1 + 0x66cc4);
  if ((int)uVar14 < (int)(param_3 - iVar3)) {
    if (iVar3 < 1) {
      uVar16 = 0;
    }
    else {
      uVar16 = 0;
      pbVar4 = (byte *)((int)param_2 + uVar14);
      do {
        pbVar15 = pbVar4 + 1;
        uVar16 = (uint)*pbVar4 | uVar16 << 8;
        pbVar4 = pbVar15;
      } while (pbVar15 != (byte *)((int)param_2 + uVar14 + iVar3));
      uVar14 = uVar14 + iVar3;
      if ((0 < (int)uVar16) && ((int)uVar16 <= (int)(param_3 - uVar14))) {
        local_7c = uVar14 + uVar16;
        uVar17 = uVar16;
LAB_00110c8e:
        iVar3 = *(int *)(param_1 + (local_5c + 0x22516) * 4);
        pbVar4 = (byte *)FUN_001109a4(iVar3,(int)param_2 + uVar14,local_2c,&local_30,uVar16);
        if ((pbVar4 == (byte *)0x0) || (local_2c[0] < 0)) {
          uVar14 = 0xffffffff;
          goto LAB_00111132;
        }
        uVar16 = local_7c;
        uVar5 = FUN_00110604(param_1 + 0xecc,param_2,pbVar4,local_2c[0],uVar14 + local_30,local_7c);
        if (*(int *)(*(int *)(param_1 + 4) + 0x2b0) << 0x17 < 0) {
          uVar16 = uVar14;
          av_log(*(int *)(param_1 + 4),0x30,"NAL %d/%d at %d/%d length %d\n",
                 *(undefined4 *)(iVar3 + 0x66cac),*(undefined4 *)(iVar3 + 0x66ca8),uVar14,param_3,
                 local_2c[0]);
        }
        if ((*(int *)(param_1 + 0x66cc0) != 0) && (uVar17 != 0 && local_30 != uVar17)) {
          av_log(*(undefined4 *)(param_1 + 4),0x30,"AVC: Consumed only %d bytes instead of %d\n",
                 local_30,uVar17,uVar16);
        }
        uVar14 = uVar14 + local_30;
        local_60 = local_60 + 1;
        if (((7 < *(int *)(iVar18 + 0x358)) && (*(int *)(param_1 + 0x66ca8) == 0)) &&
           (*(int *)(param_1 + 0x66cac) != 6)) goto LAB_00110c3e;
        iVar19 = *(int *)(iVar3 + 0x66cac);
        if (uVar5 < 0x7ffffff8) {
          pbVar15 = pbVar4;
          uVar16 = uVar5;
        }
        else {
          pbVar15 = (byte *)0x0;
          uVar16 = 0;
        }
        iVar9 = uVar16 + 8;
        pbVar12 = pbVar15 + ((int)(uVar16 + 7) >> 3);
LAB_00110dec:
        if (local_60 <= (int)local_80 || (~*(uint *)(iVar18 + 0x330) & 1) != 0) {
          *(undefined4 *)(param_1 + 0x1b78) = 0xffffffff;
        }
        if (param_4 != 0) {
          if (iVar19 < 6) {
            if (iVar19 < 1) goto switchD_00110e22_caseD_e;
            av_log(*(undefined4 *)(param_1 + 4),0x18,"Ignoring NAL %d in global header/extradata\n")
            ;
          }
          else if (iVar19 != 0x13) {
            if (iVar19 < 0x14) goto code_r0x00110e1a;
            goto LAB_0011136a;
          }
          *(undefined4 *)(iVar3 + 0x66cac) = 0xff0f001;
          goto LAB_00110d94;
        }
        if (0x13 < iVar19) {
LAB_0011136a:
          if (iVar19 != 0xff0f001) goto switchD_00110e22_caseD_e;
          goto LAB_00110d94;
        }
        if (iVar19 < 1) {
switchD_00110e22_caseD_e:
          av_log(iVar18,0x30,"Unknown NAL code: %d (%d bits)\n",iVar19,uVar5);
          goto LAB_00110d94;
        }
code_r0x00110e1a:
        switch(iVar19) {
        case 1:
          goto switchD_00110e22_caseD_1;
        case 2:
          if ((*(uint *)(*(int *)(param_1 + 4) + 0x58) & 0x8000) != 0) {
            av_log(*(int *)(param_1 + 4),0x10,
                   "Decoding in chunks is not supported for partitioned slices.\n");
            return 0xffffffda;
          }
          *(byte **)(iVar3 + 0x4e8) = pbVar15;
          *(int *)(iVar3 + 0x4f8) = iVar9;
          *(byte **)(iVar3 + 0x4ec) = pbVar12;
          *(uint *)(iVar3 + 0x4f4) = uVar16;
          *(undefined4 *)(iVar3 + 0x4f0) = 0;
          *(undefined4 *)(iVar3 + 0x6543c) = 0;
          *(undefined4 *)(iVar3 + 0x65438) = 0;
          iVar19 = FUN_001439b4(iVar3,param_1);
          if (iVar19 == 0) {
            *(undefined4 *)(iVar3 + 0xeb8) = 1;
            goto LAB_00110d94;
          }
          *(undefined4 *)(param_1 + 0xeb8) = 0;
          break;
        case 3:
          *(int *)(iVar3 + 0x65438) = iVar3 + 0x65410;
          *(byte **)(iVar3 + 0x65410) = pbVar15;
          *(undefined4 *)(iVar3 + 0x65418) = 0;
          *(uint *)(iVar3 + 0x6541c) = uVar16;
          *(int *)(iVar3 + 0x65420) = iVar9;
          *(byte **)(iVar3 + 0x65414) = pbVar12;
          goto LAB_00110d94;
        case 4:
          *(int *)(iVar3 + 0x6543c) = iVar3 + 0x65424;
          *(byte **)(iVar3 + 0x65424) = pbVar15;
          uVar13 = *(undefined4 *)(param_1 + 4);
          *(undefined4 *)(iVar3 + 0x6542c) = 0;
          *(uint *)(iVar3 + 0x65430) = uVar16;
          *(int *)(iVar3 + 0x65434) = iVar9;
          *(byte **)(iVar3 + 0x65428) = pbVar12;
          av_log(uVar13,0x10,"Partitioned H.264 support is incomplete\n");
          goto LAB_00110d94;
        case 5:
          if ((*pbVar4 & 0xfc) == 0x98) {
            uVar14 = 0xffffffff;
            av_log(*(undefined4 *)(param_1 + 4),0x10,"Invalid inter IDR frame\n");
            *(undefined4 *)(param_1 + 0x89128) = 0x80000000;
            goto LAB_00111132;
          }
          if (*(int *)(param_1 + 0x66cac) != 5) {
            uVar14 = 0xffffffff;
            av_log(*(undefined4 *)(param_1 + 4),0x10,"Invalid mix of idr and non-idr slices\n");
            goto LAB_00111132;
          }
          if (!bVar2) {
            FUN_0013e248(param_1);
            *(undefined4 *)(param_1 + 0x67180) = 0;
            *(undefined4 *)(param_1 + 0x67184) = 0;
            *(undefined4 *)(param_1 + 0x67178) = 0;
            *(undefined4 *)(param_1 + 0x67174) = 0x10000;
            *(undefined4 *)(param_1 + 0x890e0) = 0x80000000;
            *(undefined4 *)(param_1 + 0x890e4) = 0x80000000;
            *(undefined4 *)(param_1 + 0x890e8) = 0x80000000;
            *(undefined4 *)(param_1 + 0x890ec) = 0x80000000;
            *(undefined4 *)(param_1 + 0x890f0) = 0x80000000;
            *(undefined4 *)(FUN_000890f4 + param_1) = 0x80000000;
            *(undefined4 *)(FUN_000890f4 + param_1 + 4) = 0x80000000;
            *(undefined4 *)(param_1 + 0x890fc) = 0x80000000;
            *(undefined4 *)(param_1 + 0x89100) = 0x80000000;
            *(undefined4 *)(param_1 + 0x89104) = 0x80000000;
            *(undefined4 *)(param_1 + 0x89108) = 0x80000000;
            *(undefined4 *)(param_1 + 0x8910c) = 0x80000000;
            *(undefined4 *)(param_1 + 0x89110) = 0x80000000;
            *(undefined4 *)(param_1 + 0x89114) = 0x80000000;
            *(undefined4 *)(param_1 + 0x89118) = 0x80000000;
            *(undefined4 *)(param_1 + 0x8911c) = 0x80000000;
          }
          *(undefined4 *)(&DAT_00089554 + param_1) = 1;
          bVar2 = true;
switchD_00110e22_caseD_1:
          *(undefined4 *)(iVar3 + 0x4f0) = 0;
          *(byte **)(iVar3 + 0x4e8) = pbVar15;
          *(byte **)(iVar3 + 0x4ec) = pbVar12;
          *(uint *)(iVar3 + 0x4f4) = uVar16;
          *(int *)(iVar3 + 0x4f8) = iVar9;
          *(int *)(iVar3 + 0x6543c) = iVar3 + 0x4e8;
          *(int *)(iVar3 + 0x65438) = iVar3 + 0x4e8;
          *(undefined4 *)(iVar3 + 0xeb8) = 0;
          iVar19 = FUN_001439b4(iVar3,param_1);
          if (iVar19 == 0) {
            uVar6 = *(uint *)(&DAT_0008952c + param_1);
            if (-1 < (int)uVar6) {
              uVar7 = *(uint *)(param_1 + 0x67170);
              if ((uVar6 != uVar7) || (*(int *)(&DAT_0002afb8 + iVar3) != 1)) {
                *(undefined4 *)(&DAT_00089530 + param_1) = 1;
              }
              if (*(int *)(&DAT_0008954c + param_1) < 0) {
                uVar20 = (1 << (*(uint *)(param_1 + 0x1400) & 0xff)) - 1;
              }
              else {
                uVar20 = (1 << (*(uint *)(param_1 + 0x1400) & 0xff)) - 1;
                if ((int)(*(int *)(&DAT_0008954c + param_1) - uVar7 & uVar20) <= (int)uVar6)
                goto LAB_00110f4c;
              }
              uVar6 = uVar6 + uVar7 & uVar20;
              if (*(int *)(&DAT_00089530 + param_1) == 0) {
                uVar6 = uVar7;
              }
              *(uint *)(&DAT_0008954c + param_1) = uVar6;
            }
LAB_00110f4c:
            piVar10 = (int *)(&DAT_0008954c + param_1);
            iVar19 = *(int *)(param_1 + 0x60c);
            uVar6 = *(uint *)(iVar19 + 0x54);
            bVar22 = *(int *)(iVar3 + 0x66cac) == 5;
            if (bVar22) {
              uVar6 = uVar6 | 1;
            }
            *(uint *)(iVar19 + 0x54) = uVar6;
            if (bVar22) {
              *piVar10 = -1;
              uVar6 = *(uint *)(&DAT_00089550 + param_1) | 1;
              *(undefined4 *)(iVar19 + 0x860) = 1;
            }
            else if (*piVar10 == *(int *)(param_1 + 0x67170)) {
              *piVar10 = -1;
              uVar6 = *(uint *)(&DAT_00089550 + param_1);
              *(undefined4 *)(iVar19 + 0x860) = 1;
            }
            else {
              uVar6 = *(uint *)(&DAT_00089550 + param_1);
            }
            iVar11 = *(int *)(iVar18 + 0x5c);
            if (iVar11 << 9 < 0) {
              uVar6 = uVar6 | 3;
            }
            uVar7 = *(uint *)(iVar19 + 0x860);
            if (*(int *)(iVar18 + 0x58) << 0x1c < 0) {
              uVar6 = uVar6 | 3;
            }
            *(uint *)(&DAT_00089550 + param_1) = uVar6;
            iVar21 = *(int *)(param_1 + 0x894d8);
            *(uint *)(iVar19 + 0x860) = uVar7 | uVar6;
            if (iVar21 == 1) {
              if (-1 < iVar11 << 0x10) {
                FUN_0010fe2c(param_1,(int)local_80 <= local_60);
              }
              iVar19 = *(int *)(*(int *)(param_1 + 4) + 0x2c8);
              if ((iVar19 != 0) &&
                 (uVar6 = (**(code **)(iVar19 + 0x1c))(*(int *)(param_1 + 4),0), (int)uVar6 < 0)) {
                return uVar6;
              }
            }
            if (*(int *)(iVar3 + 0x67190) == 0) {
              if (*(int *)(iVar18 + 0x2c8) == 0) {
                local_5c = local_5c + 1;
              }
              else {
                uVar6 = (**(code **)(*(int *)(iVar18 + 0x2c8) + 0x20))
                                  (iVar18,(uVar14 - local_30) + (int)param_2);
                if ((int)uVar6 < 0) {
                  return uVar6;
                }
              }
            }
            goto LAB_00110d94;
          }
          break;
        case 6:
          *(uint *)(param_1 + 0x4f4) = uVar16;
          *(byte **)(param_1 + 0x4e8) = pbVar15;
          *(undefined4 *)(param_1 + 0x4f0) = 0;
          *(int *)(param_1 + 0x4f8) = iVar9;
          *(byte **)(param_1 + 0x4ec) = pbVar12;
          uVar6 = FUN_0013f448(param_1);
          goto joined_r0x0011118c;
        case 7:
          *(byte **)(param_1 + 0x4e8) = pbVar15;
          *(uint *)(param_1 + 0x4f4) = uVar16;
          *(int *)(param_1 + 0x4f8) = iVar9;
          *(byte **)(param_1 + 0x4ec) = pbVar12;
          *(undefined4 *)(param_1 + 0x4f0) = 0;
          iVar19 = FUN_0013af14(param_1);
          if ((-1 < iVar19) || (*(int *)(param_1 + 0x66cc0) != 0 && uVar17 == 0)) goto LAB_00110d94;
          av_log(*(undefined4 *)(param_1 + 4),0x30,
                 "SPS decoding failure, trying again with the complete NAL\n");
          if (*(int *)(param_1 + 0x66cc0) == 0) {
            uVar6 = (local_7c - uVar14) + local_30;
          }
          else {
            uVar6 = (local_7c - uVar14) + local_30;
            if (uVar17 != uVar6) {
              av_log(0,0,"Assertion %s failed at %s:%d\n",
                     "next_avc - buf_index + consumed == nalsize","libavcodec/h264.c",0x69b);
                    /* WARNING: Subroutine does not return */
              abort();
            }
          }
          if (0xfffffff < (int)uVar6) goto LAB_00110d94;
          uVar6 = (uVar6 - 1) * 8;
          iVar19 = (int)param_2 + ((uVar14 + 1) - local_30);
          if (uVar6 < 0x7ffffff8 && iVar19 != 0) {
            iVar21 = uVar6 + 8;
            iVar11 = iVar19 + ((int)uVar6 >> 3);
          }
          else {
            iVar11 = 0;
            iVar21 = 8;
            uVar6 = 0;
            iVar19 = 0;
          }
          *(int *)(param_1 + 0x4e8) = iVar19;
          *(uint *)(param_1 + 0x4f4) = uVar6;
          *(int *)(param_1 + 0x4f8) = iVar21;
          *(int *)(param_1 + 0x4ec) = iVar11;
          *(undefined4 *)(param_1 + 0x4f0) = 0;
          FUN_0013af14(param_1);
          if (local_5c == *(uint *)(param_1 + 0x894dc)) goto LAB_00110d9e;
LAB_001110ac:
          if ((int)uVar14 < (int)local_7c) {
LAB_001110bc:
            local_2c[0] = -1;
            iVar3 = avpriv_find_start_code
                              ((int)param_2 + uVar14,local_7c + 1 + (int)param_2,local_2c);
            uVar14 = (iVar3 - (int)param_2) - 1;
            if ((int)param_3 <= (int)uVar14) {
              uVar14 = param_3;
            }
            if ((int)uVar14 < (int)param_3) {
              if ((int)uVar14 < (int)local_7c) goto code_r0x001110f0;
              goto LAB_00110c3e;
            }
            goto LAB_00111582;
          }
          goto LAB_00110c46;
        case 8:
          *(uint *)(param_1 + 0x4f4) = uVar16;
          *(byte **)(param_1 + 0x4e8) = pbVar15;
          *(undefined4 *)(param_1 + 0x4f0) = 0;
          *(int *)(param_1 + 0x4f8) = iVar9;
          *(byte **)(param_1 + 0x4ec) = pbVar12;
          uVar6 = FUN_0013c6c4(param_1,uVar5);
joined_r0x0011118c:
          if (((int)uVar6 < 0) && (*(int *)(*(int *)(param_1 + 4) + 0x2b8) << 0x1c < 0))
          goto LAB_00111130;
LAB_00110d94:
          if (local_5c == *(uint *)(param_1 + 0x894dc)) {
LAB_00110d9e:
            uVar6 = FUN_00145a5c(param_1,local_5c);
            if ((int)uVar6 < 0) {
              iVar19 = 0;
              goto LAB_00110dae;
            }
            local_5c = 0;
            goto LAB_00110c3e;
          }
          goto LAB_001110ac;
        case 9:
        case 10:
        case 0xb:
        case 0xc:
        case 0xd:
        case 0x13:
          iVar19 = 0;
          break;
        default:
          goto switchD_00110e22_caseD_e;
        }
        if (local_5c == *(uint *)(param_1 + 0x894dc)) {
          uVar6 = FUN_00145a5c(param_1,local_5c);
          if ((int)uVar6 < 0) {
LAB_00110dae:
            local_5c = *(uint *)(*(int *)(param_1 + 4) + 0x2b8) & 8;
            if (local_5c != 0) goto LAB_00111130;
          }
          else {
            local_5c = 0;
          }
        }
        if (iVar19 == 2 || iVar19 < 0) {
          if (iVar19 < 0) {
            av_log(*(undefined4 *)(param_1 + 4),0x10,"decode_slice_header error\n");
          }
          *(undefined4 *)(&DAT_00030700 + param_1) = 0;
          *(undefined4 *)(&DAT_00030704 + param_1) = 0;
          *(undefined4 *)(&DAT_000306fc + param_1) = 0;
          goto LAB_00110c3e;
        }
        if (iVar19 != 1) goto LAB_001110ac;
        iVar19 = *(int *)(iVar3 + 0x66cac);
        uVar13 = *(undefined4 *)(iVar3 + 0x66ca8);
        *(int *)(param_1 + 0x66cac) = iVar19;
        *(undefined4 *)(param_1 + 0x66ca8) = uVar13;
        iVar3 = param_1;
        goto LAB_00110dec;
      }
    }
    av_log(*(undefined4 *)(param_1 + 4),0x10,"AVC: nal size %d\n",uVar16);
  }
LAB_00111582:
  if (local_5c != 0) {
    uVar6 = FUN_00145a5c(param_1,local_5c);
    if (((int)uVar6 < 0) && (*(int *)(*(int *)(param_1 + 4) + 0x2b8) << 0x1c < 0)) {
LAB_00111130:
      uVar14 = uVar6;
    }
  }
LAB_00111132:
  if ((*(int *)(param_1 + 0x60c) != 0) && (*(int *)(param_1 + 0xeb4) == 0)) {
    FUN_002c2348(*(int *)(param_1 + 0x60c) + 0x5e0,0x7fffffff,*(int *)(&DAT_0002afcc + param_1) == 2
                );
  }
  return uVar14;
code_r0x001110f0:
  uVar16 = local_7c - uVar14;
  uVar17 = 0;
  goto LAB_00110c8e;
}
