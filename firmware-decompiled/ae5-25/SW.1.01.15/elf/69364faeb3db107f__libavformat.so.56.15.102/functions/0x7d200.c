// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avio_rb16、avio_seek、avio_skip、avio_r8、av_dict_set，使用字符串 "BC_2.27"，并访问全局量 PTR_s_title_000e2590，按多分支选择处理路径。
// 名称：FUN_0007d200
// 地址：0x7d200
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4
FUN_0007d200(int param_1,undefined4 param_2,int *param_3,undefined4 *param_4,int param_5,int param_6
            )

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int extraout_r1;
  undefined *puVar8;
  uint uVar9;
  int extraout_r1_00;
  int extraout_r1_01;
  int iVar10;
  char *pcVar11;
  int iVar12;
  undefined **ppuVar13;
  undefined **ppuVar14;
  undefined1 *puVar15;
  undefined4 *puVar16;
  int iVar17;
  undefined4 *puVar18;
  undefined4 *puVar19;
  undefined1 *puVar20;
  bool bVar21;
  undefined8 uVar22;
  longlong lVar23;
  uint local_53c;
  int local_534;
  undefined4 local_528;
  undefined1 local_524;
  undefined1 auStack_428 [1028];

  uVar22 = avio_rb16(param_2);
  iVar12 = (int)uVar22;
  if (iVar12 == 3) {
    uVar4 = avio_rb16(param_2);
    uVar22 = avio_seek(param_2,uVar4,0,0,1);
    iVar12 = (int)((ulonglong)uVar22 >> 0x20);
    avio_skip(param_2,iVar12,8,0);
    uVar7 = avio_rb16(param_2);
    avio_skip(param_2,uVar7,4,0);
    ppuVar13 = &PTR_s_title_000e2590;
    do {
      iVar2 = avio_r8(param_2);
      if (iVar2 < 1) {
        puVar20 = auStack_428;
      }
      else {
        iVar17 = iVar2 + -1;
        iVar6 = 0;
        puVar15 = auStack_428;
        if (0x3fd < iVar17) {
          iVar17 = 0x3fe;
        }
        do {
          iVar6 = iVar6 + 1;
          uVar1 = avio_r8(param_2);
          puVar20 = puVar15 + 1;
          *puVar15 = uVar1;
          puVar15 = puVar20;
        } while (iVar6 <= iVar17);
        if (iVar6 < iVar2) {
          do {
            iVar6 = iVar6 + 1;
            avio_r8(param_2);
          } while (iVar6 != iVar2);
        }
      }
      ppuVar14 = ppuVar13 + 1;
      puVar8 = *ppuVar13;
      *puVar20 = 0;
      av_dict_set(param_1 + 0x474,puVar8,auStack_428,0);
      ppuVar13 = ppuVar14;
    } while (ppuVar14 != (undefined **)&DAT_000e25a0);
    uVar9 = (uint)uVar22 + uVar4;
    iVar12 = iVar12 + ((int)uVar4 >> 0x1f) + (uint)CARRY4((uint)uVar22,uVar4);
    lVar23 = avio_seek(param_2,uVar9,0,0,1);
    iVar2 = (int)((ulonglong)(lVar23 + 1) >> 0x20);
    bVar21 = (uint)(lVar23 + 1) < uVar9;
    if ((int)((iVar2 - iVar12) - (uint)bVar21) < 0 !=
        (SBORROW4(iVar2,iVar12) != SBORROW4(iVar2 - iVar12,(uint)bVar21))) {
      avio_r8(param_2);
      uVar22 = avio_r8(param_2);
      iVar2 = (int)((ulonglong)uVar22 >> 0x20);
      iVar6 = (int)uVar22;
      if (iVar6 < 1) {
        puVar19 = &local_528;
      }
      else {
        iVar2 = iVar6 + -1;
        iVar17 = 0;
        puVar16 = &local_528;
        if (0xfd < iVar2) {
          iVar2 = 0xfe;
        }
        do {
          iVar17 = iVar17 + 1;
          uVar1 = avio_r8(param_2);
          puVar19 = (undefined4 *)((int)puVar16 + 1);
          *(undefined1 *)puVar16 = uVar1;
          puVar16 = puVar19;
        } while (iVar17 <= iVar2);
        iVar2 = extraout_r1_00;
        if (iVar17 < iVar6) {
          do {
            iVar17 = iVar17 + 1;
            avio_r8(param_2);
            iVar2 = extraout_r1_01;
          } while (iVar6 != iVar17);
        }
      }
      *(undefined1 *)puVar19 = 0;
    }
    uVar22 = avio_seek(param_2,iVar2,0,0,1);
    iVar2 = (int)((ulonglong)uVar22 >> 0x20);
    bVar21 = (uint)uVar22 < uVar9;
    if ((int)((iVar2 - iVar12) - (uint)bVar21) < 0 !=
        (SBORROW4(iVar2,iVar12) != SBORROW4(iVar2 - iVar12,(uint)bVar21))) {
      uVar22 = avio_seek(param_2,iVar2,0,0,1);
      iVar2 = (int)((ulonglong)uVar22 >> 0x20);
      avio_skip(param_2,iVar2,uVar9 - (uint)uVar22,(iVar12 - iVar2) - (uint)(uVar9 < (uint)uVar22));
    }
    iVar12 = *param_3;
    if (uVar7 != 0) {
      uVar3 = FUN_000adb1c(uVar7 << 3,uVar7 >> 0x1d,0x3c,0);
      *(undefined4 *)(iVar12 + 0x48) = uVar3;
    }
    *(undefined4 *)(iVar12 + 0x1a0) = 1;
    *(undefined4 *)(iVar12 + 0x19c) = 8000;
    *(undefined4 *)(iVar12 + 8) = 1;
    *(undefined4 *)(iVar12 + 0x1c0) = 4;
    *(undefined4 *)(iVar12 + 0x1c4) = 0;
    *(undefined4 *)(iVar12 + 0x30) = 0x13000;
    *(undefined4 *)(param_5 + 0xcc) = 0x30746e49;
    return 0;
  }
  avio_skip(param_2,(int)((ulonglong)uVar22 >> 0x20),2,0);
  avio_rb32(param_2);
  avio_rb32(param_2);
  avio_rb16(param_2);
  avio_rb32(param_2);
  iVar2 = avio_rb16(param_2);
  uVar3 = avio_rb32(param_2);
  *(undefined4 *)(param_5 + 0x84) = uVar3;
  avio_rb32(param_2);
  uVar4 = avio_rb32(param_2);
  if (uVar4 == 0 || iVar12 != 4) {
    avio_rb32(param_2);
    local_53c = avio_rb16(param_2);
    *(uint *)(param_5 + 0x80) = local_53c;
    uVar5 = avio_rb16(param_2);
    *(undefined4 *)(*param_3 + 0x1b0) = uVar5;
    local_534 = avio_rb16(param_2);
    *(int *)(param_5 + 0x7c) = local_534;
    avio_rb16(param_2);
    if (iVar12 != 5) goto LAB_0007d2ca;
    avio_rb16(param_2);
    avio_rb16(param_2);
    avio_rb16(param_2);
    uVar5 = avio_rb16(param_2);
    *(undefined4 *)(*param_3 + 0x19c) = uVar5;
    avio_rb32(param_2);
    uVar5 = avio_rb16(param_2);
    *(undefined4 *)(*param_3 + 0x1a0) = uVar5;
    uVar5 = avio_rl32(param_2);
    *(undefined4 *)(param_5 + 0xcc) = uVar5;
    avio_read(param_2,&local_528,4);
    local_524 = 0;
  }
  else {
    uVar5 = FUN_000adb1c(uVar4 << 3,uVar4 >> 0x1d,0x3c,0);
    *(undefined4 *)(*param_3 + 0x48) = uVar5;
    avio_rb32(param_2);
    local_53c = avio_rb16(param_2);
    *(uint *)(param_5 + 0x80) = local_53c;
    uVar5 = avio_rb16(param_2);
    *(undefined4 *)(*param_3 + 0x1b0) = uVar5;
    local_534 = avio_rb16(param_2);
    *(int *)(param_5 + 0x7c) = local_534;
    avio_rb16(param_2);
LAB_0007d2ca:
    puVar16 = &local_528;
    uVar5 = avio_rb16(param_2);
    iVar17 = 0;
    *(undefined4 *)(*param_3 + 0x19c) = uVar5;
    avio_rb32(param_2);
    uVar5 = avio_rb16(param_2);
    local_528 = 0;
    *(undefined4 *)(*param_3 + 0x1a0) = uVar5;
    iVar6 = avio_r8(param_2);
    puVar19 = puVar16;
    if (0 < iVar6) {
      iVar10 = iVar6 + -1;
      puVar18 = puVar16;
      if (0xfd < iVar10) {
        iVar10 = 0xfe;
      }
      do {
        iVar17 = iVar17 + 1;
        uVar1 = avio_r8(param_2);
        puVar19 = (undefined4 *)((int)puVar18 + 1);
        *(undefined1 *)puVar18 = uVar1;
        puVar18 = puVar19;
      } while (iVar17 <= iVar10);
      if (iVar17 < iVar6) {
        do {
          iVar17 = iVar17 + 1;
          avio_r8(param_2);
        } while (iVar6 != iVar17);
      }
    }
    *(undefined1 *)puVar19 = 0;
    *(undefined4 *)(param_5 + 0xcc) = local_528;
    iVar6 = avio_r8(param_2);
    if (0 < iVar6) {
      iVar17 = iVar6 + -1;
      iVar10 = 0;
      if (0xfd < iVar17) {
        iVar17 = 0xfe;
      }
      do {
        iVar10 = iVar10 + 1;
        uVar1 = avio_r8(param_2);
        puVar19 = (undefined4 *)((int)puVar16 + 1);
        *(undefined1 *)puVar16 = uVar1;
        puVar16 = puVar19;
      } while (iVar10 <= iVar17);
      if (iVar10 < iVar6) {
        do {
          iVar10 = iVar10 + 1;
          avio_r8(param_2);
        } while (iVar6 != iVar10);
      }
    }
    *(undefined1 *)puVar16 = 0;
  }
  iVar17 = *param_3;
  *(undefined4 *)(iVar17 + 8) = 1;
  *(undefined4 *)(iVar17 + 0x34) = local_528;
  uVar5 = FUN_0009f228(&DAT_000c3f44);
  iVar6 = *param_3;
  *(undefined4 *)(iVar17 + 0x30) = uVar5;
  pcVar11 = *(char **)(iVar6 + 0x30);
  if ("BC_2.27" < pcVar11) {
    if (pcVar11 != "BC_2.28") goto switchD_0007d3f0_caseD_15004;
    goto joined_r0x0007d5c4;
  }
  if (pcVar11 < "IBAVCODEC_56") {
    if (pcVar11 == (char *)((int)&__DT_SYMTAB[0x1e3].st_size + 1)) {
      *(undefined4 *)(iVar6 + 100) = 0;
      *(undefined4 *)(param_5 + 0x88) = *(undefined4 *)(iVar6 + 0x1b0);
      *(undefined4 *)(iVar6 + 0x1b0) = uVar3;
    }
    goto switchD_0007d3f0_caseD_15004;
  }
  switch(pcVar11) {
  case "IBAVCODEC_56":
    avio_rb16(param_2);
    avio_r8(param_2);
    if (iVar12 == 5) {
      avio_r8(param_2);
    }
    uVar4 = avio_rb32(param_2);
    if (uVar4 + 0x20 <= uVar4) goto LAB_0007d988;
    if ((int)uVar4 < 1) break;
    avio_r8(param_2);
    uVar4 = uVar4 - 1;
    iVar6 = *param_3;
    if (0xffffff < (int)uVar4) {
      return 0xffffffff;
    }
    goto LAB_0007d520;
  case "BAVCODEC_56":
    *param_4 = 1;
    break;
  case "UTIL_54":
    *param_4 = 2;
  case "BC_2.27":
joined_r0x0007d5c4:
    uVar4 = 0;
    if (param_6 == 0) {
      avio_rb16(param_2);
      avio_r8(param_2);
      if (iVar12 == 5) {
        avio_r8(param_2);
      }
      uVar4 = avio_rb32(param_2);
      if (uVar4 + 0x20 <= uVar4) {
LAB_0007d988:
        av_log(param_1,0x10,"codecdata_length too large\n");
        return 0xffffffff;
      }
      iVar6 = *param_3;
    }
    pcVar11 = *(char **)(iVar6 + 0x30);
    *(undefined4 *)(param_5 + 0x88) = *(undefined4 *)(iVar6 + 0x1b0);
    if (pcVar11 == "BC_2.28") {
      if (3 < iVar2) {
        av_log(param_1,0x10,"bad SIPR file flavor %d\n");
        return 0xffffffff;
      }
      *(uint *)(iVar6 + 0x1b0) = (uint)(byte)(&DAT_000c4360)[iVar2];
    }
    else {
      if (local_534 < 1) {
        av_log(param_1,0x10,"sub_packet_size is invalid\n");
        return 0xffffffff;
      }
      *(undefined4 *)(iVar6 + 0x1b0) = *(undefined4 *)(param_5 + 0x7c);
    }
    if (0xffffff < uVar4) {
      return 0xffffffff;
    }
LAB_0007d520:
    iVar12 = FUN_0009f3ec(iVar6,param_2,uVar4);
    if (iVar12 < 0) {
      return 0xfffffff4;
    }
    iVar12 = *(int *)(param_5 + 0xcc);
    bVar21 = iVar12 == 0x726e6567;
    if (!bVar21) goto LAB_0007d45e;
    goto LAB_0007d53a;
  }
switchD_0007d3f0_caseD_15004:
  iVar12 = *(int *)(param_5 + 0xcc);
  bVar21 = false;
  if (iVar12 == 0x726e6567) {
LAB_0007d53a:
    if (((0 < *(int *)(param_5 + 0x7c)) && (*(int *)(param_5 + 0x7c) <= *(int *)(param_5 + 0x88)))
       && (FUN_000ad56c(), extraout_r1 == 0)) goto LAB_0007d4aa;
LAB_0007d550:
    uVar3 = 0xbebbb1b7;
  }
  else {
LAB_0007d45e:
    if (bVar21 || iVar12 < 0x726e6567) {
      if (iVar12 == 0x34746e49) {
        iVar12 = *(int *)(param_5 + 0x88);
        if (((int)local_53c < 2 || iVar12 < *(int *)(param_5 + 0x84)) ||
           (iVar2 = local_53c * *(int *)(param_5 + 0x84),
           (int)(iVar12 * ((local_53c & 1) + 2)) < iVar2)) goto LAB_0007d550;
        if (iVar2 != iVar12 * 2) {
          avpriv_request_sample(param_1,"mismatching interleaver parameters");
          return 0xbebbb1b7;
        }
        goto LAB_0007d4aa;
      }
      if ((iVar12 != 0x66726276) && (iVar12 != 0x30746e49)) goto LAB_0007d5fe;
    }
    else if (iVar12 == 0x72706973) {
LAB_0007d4aa:
      if ((*(int *)(*param_3 + 0x1b0) < 1) ||
         ((int)(*(int *)(param_5 + 0x88) * local_53c) < *(int *)(*param_3 + 0x1b0)))
      goto LAB_0007d550;
      iVar12 = av_new_packet(param_5);
      if (iVar12 < 0) {
        return 0xfffffff4;
      }
    }
    else if (iVar12 != 0x73726276) {
LAB_0007d5fe:
      av_log(param_1,0x10,"Unknown interleaver %X\n");
      return 0xbebbb1b7;
    }
    if (param_6 != 0) {
      avio_r8(param_2);
      avio_r8(param_2);
      avio_r8(param_2);
      ppuVar13 = &PTR_s_title_000e2590;
      do {
        iVar12 = avio_r8(param_2);
        if (iVar12 < 1) {
          puVar20 = auStack_428;
        }
        else {
          iVar6 = iVar12 + -1;
          iVar2 = 0;
          puVar15 = auStack_428;
          if (0x3fd < iVar6) {
            iVar6 = 0x3fe;
          }
          do {
            iVar2 = iVar2 + 1;
            uVar1 = avio_r8(param_2);
            puVar20 = puVar15 + 1;
            *puVar15 = uVar1;
            puVar15 = puVar20;
          } while (iVar2 <= iVar6);
          if (iVar2 < iVar12) {
            do {
              iVar2 = iVar2 + 1;
              avio_r8(param_2);
            } while (iVar12 != iVar2);
          }
        }
        ppuVar14 = ppuVar13 + 1;
        puVar8 = *ppuVar13;
        *puVar20 = 0;
        av_dict_set(param_1 + 0x474,puVar8,auStack_428,0);
        ppuVar13 = ppuVar14;
      } while (ppuVar14 != (undefined **)&DAT_000e25a0);
    }
    uVar3 = 0;
  }
  return uVar3;
}
