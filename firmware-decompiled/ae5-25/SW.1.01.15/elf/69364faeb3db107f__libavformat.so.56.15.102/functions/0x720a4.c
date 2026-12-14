// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_0002eec8、avio_seek、SBORROW4、avio_read、avio_r8，使用字符串 "Unknown string %s / %s "，并访问全局量 LAB_00072290，根据条件分支处理。
// 名称：FUN_000720a4
// 地址：0x720a4
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4
FUN_000720a4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            uint param_5,int param_6)

{
  undefined1 *puVar1;
  byte bVar2;
  ulonglong uVar3;
  short sVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  uint *puVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 extraout_r1;
  uint uVar11;
  int iVar12;
  undefined1 *puVar13;
  uint uVar14;
  int iVar15;
  int *piVar16;
  bool bVar17;
  undefined8 uVar18;
  longlong lVar19;
  longlong lVar20;
  undefined8 local_260;
  uint local_254;
  uint local_250;
  uint local_24c;
  uint local_248;
  uint local_244;
  uint local_240;
  uint local_230;
  uint local_22c;
  int local_228;
  undefined4 local_224;
  undefined4 local_220;
  short local_21c;
  undefined4 uStack_129;
  undefined1 auStack_29 [5];

  iVar5 = FUN_0002eec8(param_2);
  if (iVar5 < 1) {
    return 0;
  }
  iVar15 = 0;
  local_260 = 0;
  local_240 = 0;
  local_244 = 0;
  local_250 = 0;
  local_248 = 0;
  local_254 = 0;
  local_24c = 0;
  do {
    while( true ) {
      uVar18 = avio_seek(param_2,1,0,0,1);
      iVar9 = (int)((ulonglong)uVar18 >> 0x20);
      bVar17 = (uint)uVar18 < param_5;
      if ((int)((iVar9 - param_6) - (uint)bVar17) < 0 ==
          (SBORROW4(iVar9,param_6) != SBORROW4(iVar9 - param_6,(uint)bVar17))) {
        return 0xbebbb1b7;
      }
      uVar6 = FUN_0002eec8(param_2);
      if (uVar6 == 0) {
        piVar16 = &local_228;
      }
      else {
        uVar14 = uVar6;
        if (0xff < uVar6) {
          uVar14 = 0x100;
        }
        avio_read(param_2,&local_228,uVar14);
        if (uVar6 < 0x101) {
          if (uVar6 < 0x100) {
            piVar16 = (int *)((int)&local_228 + uVar6);
          }
          else {
            piVar16 = &uStack_129;
          }
        }
        else {
          do {
            uVar6 = uVar6 - 1;
            avio_r8(param_2);
          } while (uVar6 != 0x100);
          piVar16 = &uStack_129;
        }
      }
      *(undefined1 *)piVar16 = 0;
      lVar19 = FUN_0002eec8(param_2);
      uVar3 = lVar19 + 1;
      uVar6 = (uint)uVar3 >> 1 | (int)(uVar3 >> 0x20) * -0x80000000;
      if ((uVar3 & 1) != 0) {
        uVar6 = -uVar6;
      }
      uVar14 = local_244;
      if (uVar6 == 0xffffffff) {
        puVar1 = (undefined1 *)((int)&uStack_129 + 1);
        uVar6 = FUN_0002eec8(param_2);
        if (uVar6 == 0) {
          puVar13 = puVar1;
        }
        else {
          uVar11 = uVar6;
          if (0xff < uVar6) {
            uVar11 = 0x100;
          }
          avio_read(param_2,puVar1,uVar11);
          if (uVar6 < 0x101) {
            if (uVar6 < 0x100) {
              puVar13 = puVar1 + uVar6;
            }
            else {
              puVar13 = auStack_29;
            }
          }
          else {
            do {
              uVar6 = uVar6 - 1;
              avio_r8(param_2);
            } while (uVar6 != 0x100);
            puVar13 = auStack_29;
          }
        }
        *puVar13 = 0;
        av_log(param_1,0x18,"Unknown string %s / %s\n",&local_228,puVar1);
        goto LAB_00072290;
      }
      if (uVar6 != 0xfffffffe) break;
      puVar1 = (undefined1 *)((int)&uStack_129 + 1);
      uVar6 = FUN_0002eec8(param_2);
      puVar13 = puVar1;
      if (uVar6 != 0) {
        uVar11 = uVar6;
        if (0xff < uVar6) {
          uVar11 = 0x100;
        }
        avio_read(param_2,puVar1,uVar11);
        if (uVar6 < 0x100) {
          puVar13 = puVar1 + uVar6;
        }
        else {
          puVar13 = auStack_29;
        }
        if (0x100 < uVar6) {
          do {
            uVar6 = uVar6 - 1;
            avio_r8(param_2);
          } while (uVar6 != 0x100);
          puVar13 = auStack_29;
        }
      }
      *puVar13 = 0;
      lVar19 = FUN_0002eec8(param_2);
      uVar10 = (undefined4)((ulonglong)lVar19 >> 0x20);
      iVar9 = (int)lVar19;
      lVar20 = avio_seek(param_2,uVar10,0,0,1);
      iVar12 = (int)((ulonglong)(lVar19 + lVar20) >> 0x20);
      bVar17 = (uint)(lVar19 + lVar20) < param_5;
      if ((int)((iVar12 - param_6) - (uint)bVar17) < 0 ==
          (SBORROW4(iVar12,param_6) != SBORROW4(iVar12 - param_6,(uint)bVar17))) {
        return 0xbebbb1b7;
      }
      if ((local_228 == 0x656c6150) && (local_224 == 0x657474)) {
        puVar7 = (uint *)av_packet_new_side_data(param_3,0,iVar9);
LAB_0007246a:
        if (puVar7 == (uint *)0x0) {
          return 0xfffffff4;
        }
      }
      else {
        if ((local_228 == 0x72747845) &&
           ((local_224 == 0x74616461 && ((local_220 & 0xffff) == 0x61)))) {
          puVar7 = (uint *)av_packet_new_side_data(param_3,1,iVar9);
          goto LAB_0007246a;
        }
        iVar12 = __isoc99_sscanf(&local_228,"CodecSpecificSide%lld",&local_230);
        if (iVar12 != 1) {
          if ((((local_228 == 0x6e616843) && (local_224 == 0x4c6c656e)) && (local_220 == 0x756f7961)
              ) && (local_21c == 0x74)) {
            bVar2 = 0;
          }
          else {
            bVar2 = 1;
          }
          bVar17 = (bool)(bVar2 ^ 1);
          if (lVar19 != 8) {
            bVar17 = false;
          }
          if (bVar17) {
            local_260 = avio_rl64(param_2);
          }
          else {
            av_log(param_1,0x18,"Unknown data %s / %s\n",&local_228,puVar1);
            avio_skip(param_2,extraout_r1,iVar9,uVar10);
          }
          goto LAB_00072290;
        }
        puVar8 = (uint *)av_packet_new_side_data(param_3,0x4a,iVar9 + 8);
        if (puVar8 == (uint *)0x0) {
          return 0xfffffff4;
        }
        puVar7 = puVar8 + 2;
        puVar8[1] = local_230 << 0x18 | (local_230 >> 8 & 0xff) << 0x10 |
                    (local_230 >> 0x10 & 0xff) << 8 | local_230 >> 0x18;
        *puVar8 = local_22c << 0x18 | (local_22c >> 8 & 0xff) << 0x10 |
                  (local_22c >> 0x10 & 0xff) << 8 | local_22c >> 0x18;
      }
      avio_read(param_2,puVar7,iVar9);
LAB_00072290:
      local_244 = uVar14;
      iVar15 = iVar15 + 1;
      if (iVar5 == iVar15) goto LAB_000721d4;
    }
    if (((uVar6 == 0xfffffffd) || (uVar6 == 0xfffffffc)) || ((int)uVar6 < -4)) {
      FUN_0002eec8(param_2);
      goto LAB_00072290;
    }
    sVar4 = (short)local_220;
    if ((local_228 == 0x70696b53) && (local_224 == 0x72617453)) {
      if ((short)local_220 == 0x74) {
        local_24c = uVar6;
      }
      else {
LAB_000723e0:
        if (local_224 != 0x646e45) goto joined_r0x000723fa;
        local_254 = uVar6;
      }
      goto LAB_00072290;
    }
    if (local_228 == 0x70696b53) goto LAB_000723e0;
joined_r0x000723fa:
    if (((local_228 == 0x6e616843) && (local_224 == 0x736c656e)) && ((char)local_220 == '\0')) {
      local_248 = uVar6;
      goto LAB_00072290;
    }
    if (((local_228 == 0x706d6153) && (local_224 == 0x6152656c)) &&
       ((sVar4 == 0x6574 && (local_220._2_1_ == '\0')))) {
      local_250 = uVar6;
      goto LAB_00072290;
    }
    if ((local_228 == 0x74646957) && (uVar14 = uVar6, (short)local_224 == 0x68)) goto LAB_00072290;
    if ((local_228 == 0x67696548) && (((short)local_224 == 0x7468 && (local_224._2_1_ == '\0')))) {
      uVar14 = local_244;
      local_240 = uVar6;
      goto LAB_00072290;
    }
    iVar15 = iVar15 + 1;
    av_log(param_1,0x18,"Unknown integer %s\n",&local_228);
  } while (iVar5 != iVar15);
LAB_000721d4:
  uVar6 = (uint)(local_248 != 0);
  uVar14 = uVar6;
  if ((uint)local_260 != 0 || local_260._4_4_ != 0) {
    uVar14 = 1;
  }
  if (uVar14 == 0) {
    if ((local_250 == 0 && local_244 == 0) && local_240 == 0) goto LAB_0007225a;
    puVar7 = (uint *)av_packet_new_side_data(param_3,2,0x1c);
    if (puVar7 == (uint *)0x0) {
      return 0xfffffff4;
    }
    local_260 = 0;
    uVar6 = 0;
    local_248 = 0;
    uVar11 = 0;
  }
  else {
    puVar7 = (uint *)av_packet_new_side_data(param_3,2,0x1c);
    if (puVar7 == (uint *)0x0) {
      return 0xfffffff4;
    }
    if (local_260._4_4_ == 0 && (uint)local_260 == 0) {
      uVar14 = 0;
      uVar11 = uVar6;
    }
    else {
      uVar11 = uVar6 + 2;
    }
  }
  if (local_250 != 0) {
    uVar11 = uVar11 + 4;
  }
  if (local_244 != 0 || local_240 != 0) {
    uVar11 = uVar11 + 8;
  }
  *puVar7 = uVar11;
  puVar8 = puVar7 + 1;
  if (uVar6 != 0) {
    puVar8 = puVar7 + 2;
    puVar7[1] = local_248;
  }
  puVar7 = puVar8;
  if (uVar14 != 0) {
    puVar7 = puVar8 + 2;
    *puVar8 = (uint)local_260;
    puVar8[1] = local_260._4_4_;
  }
  puVar8 = puVar7;
  if (local_250 != 0) {
    puVar8 = puVar7 + 1;
    *puVar7 = local_250;
  }
  if (local_244 != 0 || local_240 != 0) {
    *puVar8 = local_244;
    puVar8[1] = local_240;
  }
LAB_0007225a:
  if (local_24c == 0 && local_254 == 0) {
    return 0;
  }
  puVar7 = (uint *)av_packet_new_side_data(param_3,0x46,10);
  if (puVar7 == (uint *)0x0) {
    return 0xfffffff4;
  }
  *puVar7 = local_24c;
  puVar7[1] = local_254;
  return 0;
}
