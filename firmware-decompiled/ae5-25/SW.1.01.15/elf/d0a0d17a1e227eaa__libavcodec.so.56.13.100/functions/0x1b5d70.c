// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001be168、FUN_001be220、FUN_001be2d4、FUN_001bd254、FUN_001bd308，使用字符串 "cu_chroma_qp_offset_idx not yet tested. "，并访问全局量 LAB_001b5e8c，根据条件分支处理。
// 名称：FUN_001b5d70
// 地址：0x1b5d70
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

uint FUN_001b5d70(int param_1,int param_2,int param_3,undefined4 param_4,int param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8,uint param_9,int param_10,
                 int param_11,int *param_12,int *param_13)

{
  undefined1 uVar1;
  char cVar2;
  char cVar3;
  short *psVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  short *psVar16;
  int iVar17;
  uint uVar18;
  undefined4 *puVar19;
  uint uVar20;
  int *piVar21;
  uint uVar22;
  undefined2 *puVar23;
  bool bVar24;
  int local_60;
  int local_5c;
  int local_58;
  int local_38 [5];

  iVar15 = *(int *)(param_1 + 0x88);
  local_38[0] = *param_12;
  local_38[1] = param_12[1];
  cVar2 = *(char *)(iVar15 + 0x7a14);
  local_38[2] = *param_13;
  local_38[3] = param_13[1];
  if (cVar2 == '\0') {
    *(uint *)(iVar15 + 0x120) = (uint)*(byte *)(iVar15 + 0x7a20);
    iVar10 = *(int *)(param_1 + 0xb4);
    *(uint *)(iVar15 + 0x124) = (uint)*(byte *)(iVar15 + 0x7a29);
    *(uint *)(iVar15 + 0x128) = (uint)*(byte *)(iVar15 + 0x7a2d);
LAB_001b5e8c:
    if (*(uint *)(iVar10 + 0x3314) < param_9) goto LAB_001b5dc0;
LAB_001b5e98:
    if ((*(uint *)(iVar10 + 0x3310) < param_9) && (param_10 < (int)(uint)*(byte *)(iVar15 + 0x7a15))
       ) {
      if (param_10 == 0 && cVar2 != '\0') {
        if (*(int *)(iVar10 + 0x3320) == 0) {
          if (*(int *)(iVar15 + 0x7a0c) == 0) goto LAB_001b656a;
          cVar3 = false;
          if (param_10 != 0) goto LAB_001b5dc2;
        }
        goto LAB_001b5dc0;
      }
      cVar3 = FUN_001be168(param_1,param_9);
    }
    else {
      if ((*(int *)(iVar10 + 0x3320) == 0) && (*(int *)(iVar15 + 0x7a0c) == 0)) {
LAB_001b656a:
        cVar3 = *(int *)(iVar15 + 0x7a10) != 0 && param_10 == 0;
      }
      else {
        cVar3 = false;
      }
      if ((cVar2 != '\0') && (param_10 == 0)) goto LAB_001b5dc0;
    }
  }
  else {
    if (param_10 == 1) {
      iVar17 = iVar15 + param_11;
      iVar10 = *(int *)(param_1 + 0xb4);
      iVar11 = *(int *)(iVar10 + 4);
      *(uint *)(iVar15 + 0x120) = (uint)*(byte *)(iVar17 + 0x7a20);
      if (iVar11 == 3) {
        *(uint *)(iVar15 + 0x124) = (uint)*(byte *)(iVar17 + 0x7a29);
        *(uint *)(iVar15 + 0x128) = (uint)*(byte *)(iVar17 + 0x7a2d);
      }
      else {
        *(uint *)(iVar15 + 0x124) = (uint)*(byte *)(iVar15 + 0x7a29);
        *(uint *)(iVar15 + 0x128) = (uint)*(byte *)(iVar15 + 0x7a2d);
      }
      goto LAB_001b5e8c;
    }
    iVar10 = *(int *)(param_1 + 0xb4);
    if (param_9 <= *(uint *)(iVar10 + 0x3314)) goto LAB_001b5e98;
LAB_001b5dc0:
    cVar3 = '\x01';
  }
LAB_001b5dc2:
  if ((2 < (int)param_9) || (*(int *)(*(int *)(param_1 + 0xb4) + 4) == 3)) {
    if (param_10 == 0) {
      local_38[0] = FUN_001be220(param_1,0);
      if (*(int *)(*(int *)(param_1 + 0xb4) + 4) == 2) {
        if (param_9 != 3 && cVar3 != '\0') {
          local_38[2] = FUN_001be220(param_1,0);
          goto LAB_001b5f1a;
        }
        local_38[1] = FUN_001be220(param_1,0);
      }
    }
    else {
      if (local_38[0] != 0) {
        local_38[0] = FUN_001be220(param_1,param_10);
        if ((*(int *)(*(int *)(param_1 + 0xb4) + 4) == 2) && (param_9 == 3 || cVar3 == '\0')) {
          local_38[1] = FUN_001be220(param_1,param_10);
        }
      }
      if (local_38[2] == 0) goto LAB_001b5dd4;
    }
    local_38[2] = FUN_001be220(param_1,param_10);
    if (*(int *)(*(int *)(param_1 + 0xb4) + 4) == 2) {
      if (param_9 != 3 && cVar3 != '\0') goto LAB_001b5f1a;
      local_38[3] = FUN_001be220(param_1,param_10);
    }
  }
LAB_001b5dd4:
  if (cVar3 != '\0') {
LAB_001b5f1a:
    piVar21 = local_38 + 2;
    param_9 = param_9 - 1;
    param_10 = param_10 + 1;
    uVar18 = FUN_001b5d70(param_1,param_2,param_3,param_2,param_3,param_6,param_7,param_8,param_9,
                          param_10,0,local_38,piVar21);
    if (-1 < (int)uVar18) {
      iVar15 = 1 << (param_9 & 0xff);
      iVar10 = param_2 + iVar15;
      uVar18 = FUN_001b5d70(param_1,iVar10,param_3,param_2,param_3,param_6,param_7,param_8,param_9,
                            param_10,1,local_38,piVar21);
      if (-1 < (int)uVar18) {
        iVar15 = iVar15 + param_3;
        uVar18 = FUN_001b5d70(param_1,param_2,iVar15,param_2,param_3,param_6,param_7,param_8,param_9
                              ,param_10,2,local_38,piVar21);
        if (-1 < (int)uVar18) {
          uVar18 = FUN_001b5d70(param_1,iVar10,iVar15,param_2,param_3,param_6,param_7,param_8,
                                param_9,param_10,3,local_38,piVar21);
          uVar18 = uVar18 & (int)uVar18 >> 0x1f;
        }
      }
    }
    return uVar18;
  }
  iVar11 = *(int *)(param_1 + 0xb4);
  iVar10 = *(int *)(iVar11 + 0x335c);
  uVar18 = *(uint *)(iVar11 + 0x3310);
  if (((*(int *)(iVar15 + 0x7a0c) == 1) || ((local_38[0] != 0 || local_38[2] != 0) || param_10 != 0)
      ) || ((*(int *)(iVar11 + 4) == 2 && (local_38[3] != 0 || local_38[1] != 0)))) {
    local_60 = FUN_001be2d4(param_1,param_10);
    iVar17 = *(int *)(param_1 + 0x88);
    uVar20 = param_9 - *(int *)(*(int *)(param_1 + 0xb4) + 0x3374);
    if (*(int *)(iVar17 + 0x7a0c) == 1) goto LAB_001b65c4;
    if (local_60 == 0) goto LAB_001b5e2c;
LAB_001b6002:
    if ((local_38[0] != 0) || (local_38[2] != 0)) goto LAB_001b61ee;
    iVar11 = *(int *)(param_1 + 0xb4);
LAB_001b6016:
    if ((*(int *)(iVar11 + 4) == 2) && (local_38[3] != 0 || local_38[1] != 0)) {
LAB_001b61ee:
      if (*(char *)(*(int *)(param_1 + 0xb8) + 0x16) == '\0') {
        bVar24 = true;
      }
      else {
        bVar24 = true;
        if (*(char *)(iVar17 + 300) == '\0') goto LAB_001b602e;
      }
LAB_001b6072:
      if (*(char *)(param_1 + 0xbe8) == '\0') {
        bVar24 = false;
      }
      if (((bVar24) && (*(char *)(iVar17 + 0x7a16) == '\0')) && (*(char *)(iVar17 + 0x12d) == '\0'))
      {
        iVar11 = FUN_001bd254(param_1);
        if (iVar11 == 0) {
          *(undefined2 *)(iVar17 + 0x12e) = 0;
        }
        else {
          iVar14 = *(int *)(param_1 + 0xb8);
          iVar11 = 0;
          if (*(char *)(iVar14 + 0x661) != '\0') {
            iVar11 = FUN_001bd308(param_1);
            av_log(*(undefined4 *)(param_1 + 4),0x10,"cu_chroma_qp_offset_idx not yet tested.\n");
            iVar14 = *(int *)(param_1 + 0xb8);
          }
          *(undefined1 *)(iVar17 + 0x12e) = *(undefined1 *)(iVar14 + iVar11 + 0x662);
          *(undefined1 *)(iVar17 + 0x12f) = *(undefined1 *)(iVar14 + iVar11 + 0x667);
        }
        *(undefined1 *)(iVar17 + 0x12d) = 1;
      }
    }
    else if ((*(char *)(*(int *)(param_1 + 0xb8) + 0x16) != '\0') &&
            (*(char *)(iVar17 + 300) == '\0')) {
      bVar24 = false;
LAB_001b602e:
      iVar14 = FUN_001bcd9c(param_1);
      *(int *)(iVar17 + 0x118) = iVar14;
      iVar11 = 0;
      if (iVar14 != 0) {
        iVar11 = FUN_001bd1e4(param_1);
        if (iVar11 == 1) {
          iVar11 = -*(int *)(iVar17 + 0x118);
          *(int *)(iVar17 + 0x118) = iVar11;
        }
        else {
          iVar11 = *(int *)(iVar17 + 0x118);
        }
      }
      *(undefined1 *)(iVar17 + 300) = 1;
      iVar14 = *(int *)(*(int *)(param_1 + 0xb4) + 0x3388) / 2;
      iVar7 = iVar14 + 0x19;
      iVar14 = -0x1a - iVar14;
      if ((iVar11 < iVar14) || (iVar7 < iVar11)) {
        av_log(*(undefined4 *)(param_1 + 4),0x10,
               "The cu_qp_delta %d is outside the valid range [%d, %d].\n",iVar11,iVar14,iVar7);
        return 0xbebbb1b7;
      }
      FUN_001c0bb4(param_1,param_6,param_7,param_8);
      goto LAB_001b6072;
    }
    bVar24 = param_9 == 3;
    if ((int)param_9 < 4) {
      bVar24 = *(int *)(iVar17 + 0x7a0c) == 1;
    }
    if (bVar24) {
      if (*(int *)(iVar17 + 0x120) - 6U < 9) {
        uVar12 = 2;
      }
      else if (*(int *)(iVar17 + 0x120) - 0x16U < 9) {
        uVar12 = 1;
      }
      else {
        uVar12 = 0;
      }
      if (*(int *)(iVar17 + 0x124) - 6U < 9) {
        uVar1 = 2;
      }
      else {
        uVar1 = *(int *)(iVar17 + 0x124) - 0x16U < 9;
      }
    }
    else {
      uVar12 = 0;
      uVar1 = 0;
    }
    *(undefined1 *)(iVar17 + 0x130) = 0;
    if (local_60 == 0) {
      if ((int)param_9 < 3) {
        iVar11 = *(int *)(param_1 + 0xb4);
        if (*(int *)(iVar11 + 4) != 3) {
          if (param_11 == 3) goto LAB_001b64ca;
          goto LAB_001b5e56;
        }
        iVar14 = *(int *)(iVar11 + 0x3374);
      }
      else {
        iVar11 = *(int *)(param_1 + 0xb4);
        iVar14 = *(int *)(iVar11 + 0x3374);
      }
      local_58 = 1 << (iVar14 + uVar20 & 0xff);
      local_5c = 1 << (*(int *)(iVar11 + 0x3380) + uVar20 & 0xff);
LAB_001b60d8:
      *(undefined1 *)(iVar17 + 0x130) = 0;
LAB_001b60de:
      iVar14 = 0;
      iVar7 = (1 << (uVar20 & 0xff)) << (uVar20 & 0xff);
      psVar4 = (short *)(iVar17 + 0x13e);
      iVar8 = iVar7 + 1;
      if (iVar7 < 1) {
        iVar8 = 1;
      }
      while( true ) {
        iVar11 = *(int *)(iVar11 + 4);
        if (iVar11 == 2) {
          iVar9 = 2;
        }
        else {
          iVar9 = 1;
        }
        if (iVar9 <= iVar14) break;
        if (*(int *)(iVar17 + 0x7a0c) == 1) {
          iVar11 = (iVar14 << (uVar20 & 0xff)) + param_3;
          FUN_001c3258(param_1,param_2,iVar11,local_58,local_5c);
          (**(code **)(param_1 + (uVar20 + 0x5b0) * 4))(param_1,param_2,iVar11,1);
        }
        if (local_38[iVar14] == 0) {
          iVar14 = iVar14 + 1;
          if (*(char *)(iVar17 + 0x130) != '\0') {
            iVar11 = *(int *)(param_1 + 0xb4);
            uVar13 = *(uint *)(iVar11 + 0x3374);
            uVar22 = *(uint *)(iVar11 + 0x38);
            uVar5 = *(uint *)(iVar11 + 0x3380);
            iVar11 = *(int *)(*(int *)(param_1 + 0xa0) + 0x24);
            iVar14 = *(int *)(*(int *)(param_1 + 0xa0) + 4);
            if (0 < iVar7) {
              iVar9 = *(int *)(iVar17 + 0x11c);
              puVar23 = (undefined2 *)(iVar17 + 0x2d9e);
              psVar16 = psVar4;
              do {
                psVar16 = psVar16 + 1;
                puVar23 = puVar23 + 1;
                *puVar23 = (short)(iVar9 * *psVar16 >> 3);
              } while (psVar4 + iVar7 != psVar16);
            }
            (**(code **)(param_1 + (uVar20 + 0x5bc) * 4 + 8))
                      (iVar11 * (param_3 >> (uVar5 & 0xff)) +
                       ((param_2 >> (uVar13 & 0xff)) << (uVar22 & 0xff)) + iVar14,iVar17 + 0x2da0);
            iVar14 = iVar8;
          }
        }
        else {
          FUN_001be748(param_1,param_2,(iVar14 << (uVar20 & 0xff)) + param_3,uVar20,uVar1,1);
          iVar14 = iVar14 + 1;
        }
        iVar11 = *(int *)(param_1 + 0xb4);
      }
      if (*(char *)(iVar17 + 0x130) != '\0') {
        iVar9 = *(int *)(param_1 + 0x88);
        iVar14 = FUN_001be38c(param_1,1);
        if (iVar14 == 0) {
          iVar11 = *(int *)(param_1 + 0xb4);
          *(undefined4 *)(iVar9 + 0x11c) = 0;
          iVar11 = *(int *)(iVar11 + 4);
        }
        else {
          iVar6 = FUN_001be694(param_1,1);
          iVar11 = *(int *)(*(int *)(param_1 + 0xb4) + 4);
          *(int *)(iVar9 + 0x11c) = iVar6 * -2 + 1 << (iVar14 - 1U & 0xff);
        }
      }
      iVar14 = 0;
      while( true ) {
        if (iVar11 != 2) {
          iVar11 = 1;
        }
        if (iVar11 <= iVar14) break;
        if (*(int *)(iVar17 + 0x7a0c) == 1) {
          iVar11 = (iVar14 << (uVar20 & 0xff)) + param_3;
          FUN_001c3258(param_1,param_2,iVar11,local_58,local_5c);
          (**(code **)(param_1 + (uVar20 + 0x5b0) * 4))(param_1,param_2,iVar11,2);
        }
        if (local_38[iVar14 + 2] == 0) {
          iVar14 = iVar14 + 1;
          if (*(char *)(iVar17 + 0x130) != '\0') {
            iVar11 = *(int *)(param_1 + 0xb4);
            uVar13 = *(uint *)(iVar11 + 0x3378);
            uVar22 = *(uint *)(iVar11 + 0x38);
            uVar5 = *(uint *)(iVar11 + 0x3384);
            iVar11 = *(int *)(*(int *)(param_1 + 0xa0) + 0x28);
            iVar14 = *(int *)(*(int *)(param_1 + 0xa0) + 8);
            if (0 < iVar7) {
              iVar9 = *(int *)(iVar17 + 0x11c);
              puVar23 = (undefined2 *)(iVar17 + 0x2d9e);
              psVar16 = psVar4;
              do {
                psVar16 = psVar16 + 1;
                puVar23 = puVar23 + 1;
                *puVar23 = (short)(iVar9 * *psVar16 >> 3);
              } while (psVar4 + iVar7 != psVar16);
            }
            (**(code **)(param_1 + (uVar20 + 0x5bc) * 4 + 8))
                      (iVar11 * (param_3 >> (uVar5 & 0xff)) +
                       ((param_2 >> (uVar13 & 0xff)) << (uVar22 & 0xff)) + iVar14,iVar17 + 0x2da0);
            iVar14 = iVar8;
          }
        }
        else {
          FUN_001be748(param_1,param_2,(iVar14 << (uVar20 & 0xff)) + param_3,uVar20,uVar1,2);
          iVar14 = iVar14 + 1;
        }
        iVar11 = *(int *)(*(int *)(param_1 + 0xb4) + 4);
      }
LAB_001b63ac:
      if (local_60 == 0) goto LAB_001b5e56;
    }
    else {
      FUN_001be748(param_1,param_2,param_3,param_9,uVar12,0);
      iVar11 = *(int *)(param_1 + 0xb4);
      if ((2 < (int)param_9) || (*(int *)(iVar11 + 4) == 3)) {
        local_5c = 1 << (*(int *)(iVar11 + 0x3380) + uVar20 & 0xff);
        local_58 = 1 << (*(int *)(iVar11 + 0x3374) + uVar20 & 0xff);
        if ((*(char *)(*(int *)(param_1 + 0xb8) + 0x65e) == '\0') ||
           ((*(int *)(iVar17 + 0x7a0c) != 0 && (*(int *)(iVar17 + 0x128) != 4)))) goto LAB_001b60d8;
        *(undefined1 *)(iVar17 + 0x130) = 1;
        iVar7 = *(int *)(param_1 + 0x88);
        iVar14 = FUN_001be38c(param_1,0);
        if (iVar14 == 0) {
          iVar11 = *(int *)(param_1 + 0xb4);
          *(undefined4 *)(iVar7 + 0x11c) = 0;
        }
        else {
          iVar8 = FUN_001be694(param_1,0);
          iVar11 = *(int *)(param_1 + 0xb4);
          *(int *)(iVar7 + 0x11c) = iVar8 * -2 + 1 << (iVar14 - 1U & 0xff);
        }
        goto LAB_001b60de;
      }
      if (param_11 == 3) {
LAB_001b64ca:
        iVar14 = 1 << (param_9 + 1 & 0xff);
        iVar11 = 1 << (param_9 + *(int *)(iVar11 + 0x3380) & 0xff);
        if (*(int *)(iVar17 + 0x7a0c) == 1) {
          FUN_001c3258(param_1,param_4,param_5,iVar14,iVar11);
          (**(code **)(param_1 + (param_9 + 0x5b0) * 4))(param_1,param_4,param_5,1);
        }
        if (local_38[0] != 0) {
          FUN_001be748(param_1,param_4,param_5,param_9,uVar1,1);
        }
        if (*(int *)(*(int *)(param_1 + 0xb4) + 4) == 2) {
          if (*(int *)(iVar17 + 0x7a0c) == 1) {
            iVar7 = (1 << (param_9 & 0xff)) + param_5;
            FUN_001c3258(param_1,param_4,iVar7,iVar14,iVar11);
            (**(code **)(param_1 + (param_9 + 0x5b0) * 4))(param_1,param_4,iVar7,1);
          }
          if (local_38[1] != 0) {
            FUN_001be748(param_1,param_4,(1 << (param_9 & 0xff)) + param_5,param_9,uVar1,1);
          }
        }
        if (*(int *)(iVar17 + 0x7a0c) == 1) {
          FUN_001c3258(param_1,param_4,param_5,iVar14,iVar11);
          (**(code **)(param_1 + (param_9 + 0x5b0) * 4))(param_1,param_4,param_5,2);
        }
        if (local_38[2] != 0) {
          FUN_001be748(param_1,param_4,param_5,param_9,uVar1,2);
        }
        if (*(int *)(*(int *)(param_1 + 0xb4) + 4) == 2) {
          if (*(int *)(iVar17 + 0x7a0c) == 1) {
            iVar17 = (1 << (param_9 & 0xff)) + param_5;
            FUN_001c3258(param_1,param_4,iVar17,iVar14,iVar11);
            (**(code **)(param_1 + (param_9 + 0x5b0) * 4))(param_1,param_4,iVar17,2);
          }
          if (local_38[3] != 0) {
            FUN_001be748(param_1,param_4,(1 << (param_9 & 0xff)) + param_5,param_9,uVar1,2);
          }
        }
        goto LAB_001b63ac;
      }
    }
    iVar11 = 1 << (param_9 & 0xff);
    if (0 < iVar11) {
      iVar14 = 1 << (uVar18 & 0xff);
      iVar17 = 0;
      do {
        iVar7 = 0;
        do {
          iVar8 = param_2 + iVar7;
          iVar7 = iVar7 + iVar14;
          *(undefined1 *)
           (*(int *)(param_1 + 0x1dd4) + iVar10 * (iVar17 + param_3 >> (uVar18 & 0xff)) +
           (iVar8 >> (uVar18 & 0xff))) = 1;
        } while (iVar7 < iVar11);
        iVar17 = iVar17 + iVar14;
      } while (iVar17 < iVar11);
      cVar2 = *(char *)(param_1 + 0xbd5);
      goto joined_r0x001b5e5c;
    }
  }
  else {
    iVar17 = *(int *)(param_1 + 0x88);
    uVar20 = param_9 - *(int *)(iVar11 + 0x3374);
    if (*(int *)(iVar17 + 0x7a0c) != 1) {
      local_60 = 1;
      goto LAB_001b6016;
    }
    local_60 = 1;
LAB_001b65c4:
    iVar11 = 1 << (param_9 & 0xff);
    FUN_001c3258(param_1,param_2,param_3,iVar11,iVar11);
    (**(code **)(param_1 + (param_9 + 0x5b0) * 4))(param_1,param_2,param_3,0);
    if (local_60 != 0) goto LAB_001b6002;
LAB_001b5e2c:
    if (local_38[0] != 0) goto LAB_001b61ee;
    local_60 = local_38[2];
    if (local_38[2] != 0) {
      local_60 = local_38[0];
      goto LAB_001b61ee;
    }
    iVar11 = *(int *)(param_1 + 0xb4);
    if ((*(int *)(iVar11 + 4) == 2) && (local_38[3] != 0 || local_38[1] != 0)) goto LAB_001b6016;
    if (*(int *)(iVar17 + 0x7a0c) == 1) {
      if ((int)param_9 < 3 && *(int *)(iVar11 + 4) != 3) {
        if (param_11 == 3) {
          iVar17 = 1 << (param_9 + 1 & 0xff);
          iVar10 = 1 << (param_9 + *(int *)(iVar11 + 0x3380) & 0xff);
          FUN_001c3258(param_1,param_4,param_5,iVar17,iVar10);
          puVar19 = (undefined4 *)(param_1 + param_9 * 4 + 0x16c0);
          (*(code *)*puVar19)(param_1,param_4,param_5,1);
          (*(code *)*puVar19)(param_1,param_4,param_5,2);
          if (*(int *)(*(int *)(param_1 + 0xb4) + 4) == 2) {
            param_5 = (1 << (param_9 & 0xff)) + param_5;
            FUN_001c3258(param_1,param_4,param_5,iVar17,iVar10);
            (*(code *)*puVar19)(param_1,param_4,param_5,1);
            (*(code *)*puVar19)(param_1,param_4,param_5,2);
          }
        }
      }
      else {
        puVar19 = (undefined4 *)(param_1 + uVar20 * 4 + 0x16c0);
        iVar17 = 1 << (*(int *)(iVar11 + 0x3374) + uVar20 & 0xff);
        iVar10 = 1 << (*(int *)(iVar11 + 0x3380) + uVar20 & 0xff);
        FUN_001c3258(param_1,param_2,param_3,iVar17,iVar10);
        (*(code *)*puVar19)(param_1,param_2,param_3,1);
        (*(code *)*puVar19)(param_1,param_2,param_3,2);
        if (*(int *)(*(int *)(param_1 + 0xb4) + 4) == 2) {
          iVar11 = (1 << (uVar20 & 0xff)) + param_3;
          FUN_001c3258(param_1,param_2,iVar11,iVar17,iVar10);
          (*(code *)*puVar19)(param_1,param_2,iVar11,1);
          (*(code *)*puVar19)(param_1,param_2,iVar11,2);
        }
      }
    }
  }
LAB_001b5e56:
  cVar2 = *(char *)(param_1 + 0xbd5);
joined_r0x001b5e5c:
  if (((cVar2 == '\0') &&
      (FUN_001c0ccc(param_1,param_2,param_3,param_9),
      *(char *)(*(int *)(param_1 + 0xb8) + 0x28) != '\0')) && (*(char *)(iVar15 + 0x7a16) != '\0'))
  {
    iVar11 = *(int *)(param_1 + 0xb4);
    iVar15 = 1 << (param_9 & 0xff);
    iVar10 = param_3 + iVar15;
    iVar15 = param_2 + iVar15;
    uVar18 = *(uint *)(iVar11 + 0x331c);
    if (*(int *)(iVar11 + 0x3344) <= iVar10) {
      iVar10 = *(int *)(iVar11 + 0x3344);
    }
    param_3 = param_3 >> (uVar18 & 0xff);
    iVar10 = iVar10 >> (uVar18 & 0xff);
    if (*(int *)(iVar11 + 0x3340) <= iVar15) {
      iVar15 = *(int *)(iVar11 + 0x3340);
    }
    iVar11 = *(int *)(iVar11 + 0x3364);
    if (param_3 < iVar10) {
      param_2 = param_2 >> (uVar18 & 0xff);
      iVar15 = iVar15 >> (uVar18 & 0xff);
      if (param_2 < iVar15) {
        iVar17 = param_3 * iVar11;
        iVar15 = iVar15 + iVar17;
        do {
          iVar14 = param_2 + iVar17;
          do {
            *(undefined1 *)(*(int *)(param_1 + 0x1dd8) + iVar14) = 2;
            iVar14 = iVar14 + 1;
          } while (iVar14 != iVar15);
          param_3 = param_3 + 1;
          iVar17 = iVar17 + iVar11;
          iVar15 = iVar15 + iVar11;
        } while (param_3 != iVar10);
      }
    }
  }
  return 0;
}
