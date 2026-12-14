// 功能：实现 opus_multistream_encode：转换、编码或序列化数据；调用 FUN_000343c0、FUN_00034408、opus_encoder_ctl、FUN_00031d98、opus_encoder_get_size，操作全局量 LAB_00031958_1、LAB_00034d18，根据条件分支处理，包含循环遍历。
// 名称：opus_multistream_encode
// 地址：0x35518
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int opus_multistream_encode
              (int *param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  undefined2 uVar1;
  int *piVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  undefined2 *puVar11;
  undefined2 *puVar12;
  int *piVar13;
  int iVar14;
  undefined2 *puVar15;
  undefined2 *puVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int *piVar20;
  undefined4 uVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  bool bVar25;
  int aiStack_1520 [3];
  undefined1 *puStack_1514;
  int aiStack_1510 [6];
  undefined1 auStack_14f8 [4];
  undefined1 *puStack_14f4;
  int iStack_14f0;
  undefined1 *puStack_14ec;
  undefined1 *puStack_14e8;
  int *piStack_14e4;
  uint uStack_14e0;
  int *piStack_14dc;
  undefined1 *puStack_14d8;
  undefined4 uStack_14d4;
  int *piStack_14d0;
  int *piStack_14cc;
  int *piStack_14c8;
  int iStack_14c4;
  int *piStack_14c0;
  undefined4 uStack_14bc;
  int iStack_14b8;
  int iStack_14b4;
  int iStack_14ac;
  int aiStack_14a8 [8];
  undefined1 auStack_1488 [60];
  undefined1 auStack_144c [296];
  int aiStack_1324 [257];
  int aiStack_f20 [959];

  uStack_14d4 = param_3;
  iStack_14c4 = param_4;
  uStack_14bc = param_2;
  if (param_1[0x47] == 1) {
    uVar21 = FUN_000343c0();
    uVar7 = FUN_00034408(param_1);
  }
  else {
    uVar21 = 0;
    uVar7 = uVar21;
  }
  piVar8 = param_1 + 0x4c;
  piStack_14e4 = &iStack_14ac;
  piStack_14d0 = aiStack_f20;
  puStack_14e8 = auStack_1488;
  piStack_14c0 = piVar8;
  opus_encoder_ctl(piVar8,0xfbd);
  piStack_14cc = aiStack_14a8;
  opus_encoder_ctl(piVar8,0xfa7,aiStack_14a8);
  opus_encoder_ctl(piVar8,0x271f,puStack_14e8 + -0x1c);
  piVar13 = piStack_14d0;
  iVar14 = param_1[1];
  iVar17 = param_1[2];
  opus_encoder_ctl(piVar8,0xfbb,piStack_14d0);
  uVar5 = uStack_14d4;
  aiStack_1520[0] = piStack_14cc[-1];
  aiStack_1520[1] = param_1[0x48];
  aiStack_1520[2] = *piVar13 - aiStack_1520[0] / 400;
  piStack_14d0 = piVar13;
  *piVar13 = aiStack_1520[2];
  puStack_14d8 = &LAB_00031958_1;
  puStack_1514 = &LAB_00031958_1;
  iStack_14b4 = FUN_00031d98(uStack_14bc,uVar5,param_1[0x46],iVar17 + iVar14);
  iVar14 = piStack_14cc[-1];
  if ((iStack_14b4 * 400 < iVar14) ||
     ((((iStack_14b4 * 400 != iVar14 && (iVar14 != iStack_14b4 * 200)) &&
       (iVar14 != iStack_14b4 * 100)) &&
      (((iVar14 != iStack_14b4 * 0x32 && (iVar14 != iStack_14b4 * 0x19)) &&
       (iStack_14b4 * 0x32 != iVar14 * 3)))))) {
    return -1;
  }
  iStack_14b8 = param_1[1] * 2 + -1;
  if (param_5 < iStack_14b8) {
    return -2;
  }
  iVar14 = -(iStack_14b4 * 4 + 7U & 0xfffffff8);
  piStack_14dc = (int *)opus_encoder_get_size(2);
  piStack_14c8 = (int *)opus_encoder_get_size(1);
  iVar17 = -(*param_1 * 0x2a + 7U & 0xfffffff8);
  puStack_14ec = auStack_14f8 + iVar17 + iVar14;
  puStack_14f4 = auStack_14f8 + iVar14;
  if (param_1[0x47] == 1) {
    iVar22 = param_1[0x43];
    iVar23 = piStack_14cc[-1];
    *(int *)((int)aiStack_1520 + iVar17 + iVar14 + 0xc) = *param_1;
    iVar19 = iStack_14b4;
    *(int *)((int)aiStack_1510 + iVar17 + iVar14) = iVar23;
    puVar3 = puStack_14e8;
    *(undefined4 *)((int)aiStack_1520 + iVar17 + iVar14) = uVar21;
    *(int *)((int)aiStack_1520 + iVar17 + iVar14 + 4) = iVar19;
    *(undefined4 *)((int)aiStack_1510 + iVar17 + iVar14 + 4) = 0x34399;
    *(int *)((int)aiStack_1510 + iVar17 + iVar14 + 8) = iVar22;
    *(undefined4 *)((int)aiStack_1520 + iVar17 + iVar14 + 8) = 0x78;
    FUN_0003461c(*(undefined4 *)(puVar3 + -0x1c),uStack_14bc,puStack_14ec,uVar7);
  }
  piVar13 = piStack_14d0;
  opus_encoder_ctl(piStack_14c0,0xfbd,piStack_14d0);
  iVar23 = param_1[0x48];
  iVar19 = *piVar13;
  if (*param_1 * 40000 < iVar23) {
    iVar22 = 20000;
  }
  else {
    iVar22 = FUN_00036c28(iVar23);
    iVar22 = iVar22 / 2;
  }
  iVar6 = FUN_00036c28(iVar19,iStack_14b4);
  iVar6 = (iVar6 + -0x32) * 0x3c;
  iVar22 = iVar22 + iVar6;
  iVar6 = iVar6 + 0xdac;
  if (iVar23 == -1000) {
    iVar10 = FUN_00036c28(iVar19 * 0x3c,iStack_14b4);
    iVar18 = param_1[1];
    iVar10 = iVar10 + iVar19;
LAB_00034d18:
    if (0 < iVar18) goto LAB_00034d1e;
LAB_000350c0:
    iVar19 = 0;
    if (*piStack_14cc != 0) {
      return 0;
    }
  }
  else {
    if (iVar23 != -1) {
      iVar19 = param_1[2];
      iVar18 = param_1[1];
      uVar9 = (uint)(param_1[0x44] != -1);
      iVar10 = (iVar18 - iVar19) - uVar9;
      iVar10 = FUN_00036c28(((iVar23 - uVar9 * iVar6) - iVar22 * (iVar19 + iVar10)) * 0x100,
                            iVar19 * 0x200 + iVar10 * 0x100 + uVar9 * 0x20);
      goto LAB_00034d18;
    }
    iVar18 = param_1[1];
    iVar10 = 300000;
    if (iVar18 < 1) goto LAB_000350c0;
LAB_00034d1e:
    piVar13 = aiStack_1324;
    iVar24 = param_1[2];
    iVar19 = 0;
    do {
      piVar13 = piVar13 + 1;
      if (iVar19 < iVar24) {
        *piVar13 = iVar22 + ((iVar10 << 9) >> 8);
      }
      else if (param_1[0x44] == iVar19) {
        *piVar13 = ((iVar10 << 5) >> 8) + iVar6;
      }
      else {
        *piVar13 = iVar22 + iVar10;
      }
      iVar19 = iVar19 + 1;
    } while (iVar18 != iVar19);
    piVar13 = aiStack_1324;
    iVar19 = 0;
    do {
      piVar13 = piVar13 + 1;
      iVar22 = *piVar13;
      if (iVar22 < 500) {
        iVar22 = 500;
      }
      iVar19 = iVar19 + iVar22;
      *piVar13 = iVar22;
    } while (piVar13 != aiStack_1324 + iVar18);
    if (*piStack_14cc != 0) goto LAB_00034de8;
  }
  if (iVar23 == -1000) {
    uVar7 = FUN_00036c28(piStack_14cc[-1] * 0x18,iStack_14b4);
    iVar19 = FUN_00036c28(iVar19 * 3,uVar7);
LAB_00034dc6:
    if (param_5 <= iVar19) {
      iVar19 = param_5;
    }
    param_5 = iVar19;
  }
  else if (iVar23 != -1) {
    uVar7 = FUN_00036c28(piStack_14cc[-1] * 0x18,iStack_14b4);
    iVar19 = FUN_00036c28(iVar23 * 3,uVar7);
    if (iVar19 < iStack_14b8) {
      iVar19 = iStack_14b8;
    }
    goto LAB_00034dc6;
  }
  if (iVar18 < 1) {
    return 0;
  }
  iVar24 = param_1[2];
LAB_00034de8:
  piVar8 = piStack_14c8;
  piVar13 = piStack_14dc;
  iVar19 = 0;
  iStack_14b8 = iStack_14b4 * 0x32;
  piVar20 = piStack_14c0;
  do {
    piVar2 = piVar13;
    if (iVar24 <= iVar19) {
      piVar2 = piVar8;
    }
    opus_encoder_ctl(piVar20,0xfa2,aiStack_1324[iVar19 + 1]);
    if (param_1[0x47] == 1) {
      iVar23 = param_1[0x48];
      if (iStack_14b8 < *piStack_14e4) {
        uStack_14e0 = *param_1;
        iStack_14f0 = iVar23;
        iVar23 = FUN_00036c28(*piStack_14e4,iStack_14b4);
        iVar23 = uStack_14e0 * (iVar23 + -0x32) * -0x3c + iStack_14f0;
        uVar9 = uStack_14e0;
      }
      else {
        uVar9 = *param_1;
      }
      if ((int)(uVar9 * 10000) < iVar23) {
        opus_encoder_ctl(piVar20,0xfa8,0x451);
      }
      else if ((int)(uVar9 * 7000) < iVar23) {
        opus_encoder_ctl(piVar20,0xfa8,0x450);
      }
      else {
        if ((int)(uVar9 * 5000) < iVar23) {
          uVar7 = 0x44f;
        }
        else {
          uVar7 = 0x44d;
        }
        opus_encoder_ctl(piVar20,0xfa8,uVar7);
      }
      if (param_1[2] <= iVar19) goto LAB_00034e0a;
      opus_encoder_ctl(piVar20,0x2afa,0x3ea);
      opus_encoder_ctl(piVar20,0xfb6,2);
      iVar23 = param_1[1];
      if (iVar23 <= iVar19 + 1) break;
    }
    else {
LAB_00034e0a:
      iVar23 = param_1[1];
      if (iVar23 <= iVar19 + 1) break;
    }
    iVar19 = iVar19 + 1;
    iVar24 = param_1[2];
    piVar20 = (int *)(((int)piVar2 + 3U & 0xfffffffc) + (int)piVar20);
  } while( true );
  puVar3 = puStack_14f4;
  if (iVar23 < 1) {
    return 0;
  }
  iVar19 = 0;
  uStack_14e0 = (int)piStack_14c8 + 3U & 0xfffffffc;
  iStack_14b8 = 0;
  piVar13 = piStack_14c0;
  do {
    opus_repacketizer_init(auStack_144c);
    if (iVar19 < param_1[2]) {
      iVar22 = FUN_00034290(param_1,iVar19,0xffffffff);
      piVar8 = (int *)FUN_000342d0(param_1,iVar19,0xffffffff);
      iVar23 = iStack_14b4;
      uVar7 = uStack_14bc;
      *(int *)((int)aiStack_1520 + iVar17 + iVar14) = iVar22;
      *(int *)((int)aiStack_1520 + iVar17 + iVar14 + 4) = iVar23;
      piStack_14c0 = piVar8;
      FUN_00034398(puVar3,2,uVar7,*param_1);
      iVar23 = iStack_14b4;
      uVar7 = uStack_14bc;
      *(int **)((int)aiStack_1520 + iVar17 + iVar14) = piVar8;
      *(int *)((int)aiStack_1520 + iVar17 + iVar14 + 4) = iVar23;
      FUN_00034398(puVar3 + 2,2,uVar7,*param_1);
      piStack_14c8 = (int *)(((int)piStack_14dc + 3U & 0xfffffffc) + (int)piVar13);
      if (param_1[0x47] == 1) {
        puVar11 = (undefined2 *)(puStack_14ec + iVar22 * 0x2a + -2);
        puVar12 = (undefined2 *)(puStack_14ec + (int)piStack_14c0 * 0x2a + -2);
        puVar15 = (undefined2 *)(puStack_14e8 + -0x18);
        do {
          puVar11 = puVar11 + 1;
          puVar12 = puVar12 + 1;
          uVar1 = *puVar12;
          puVar16 = puVar15 + 1;
          *puVar15 = *puVar11;
          puVar15[0x15] = uVar1;
          puVar15 = puVar16;
        } while (puVar16 != (undefined2 *)(puStack_14e8 + 0x12));
        goto LAB_00035094;
      }
    }
    else {
      piStack_14c8 = (int *)(uStack_14e0 + (int)piVar13);
      iVar22 = FUN_00034314();
      iVar23 = iStack_14b4;
      uVar7 = uStack_14bc;
      *(int *)((int)aiStack_1520 + iVar17 + iVar14) = iVar22;
      *(int *)((int)aiStack_1520 + iVar17 + iVar14 + 4) = iVar23;
      FUN_00034398(puVar3,1,uVar7,*param_1);
      if (param_1[0x47] == 1) {
        puVar11 = (undefined2 *)(puStack_14ec + iVar22 * 0x2a + -2);
        puVar12 = (undefined2 *)(puStack_14e8 + -0x18);
        do {
          puVar11 = puVar11 + 1;
          puVar15 = puVar12 + 1;
          *puVar12 = *puVar11;
          puVar12 = puVar15;
        } while ((undefined2 *)(puStack_14e8 + 0x12) != puVar15);
        piStack_14c0 = (int *)0xffffffff;
LAB_00035094:
        opus_encoder_ctl(piVar13,0x272a);
      }
      else {
        piStack_14c0 = (int *)0xffffffff;
      }
    }
    iVar10 = param_5 - iStack_14b8;
    iVar6 = param_1[1] - iVar19;
    iVar23 = iVar10;
    if (1 < iVar6) {
      iVar23 = iVar10 - (iVar6 * 2 + -3);
    }
    iVar6 = 0xef8;
    if (iVar23 < 0xef9) {
      iVar6 = iVar23;
    }
    if (param_1[1] + -1 == iVar19) {
      if (*piStack_14cc == 0) {
        iStack_14f0 = iVar6;
        iVar23 = FUN_00036c28(*piStack_14e4 << 3,iStack_14b4);
        opus_encoder_ctl(piVar13,0xfa2,iStack_14f0 * iVar23);
        iVar6 = iStack_14f0;
      }
    }
    else {
      if (iVar23 < 0xfe) {
        iVar23 = 1;
      }
      else {
        iVar23 = 2;
      }
      iVar6 = iVar6 - iVar23;
    }
    piVar8 = piStack_14d0;
    puVar4 = puStack_14d8;
    *(int *)((int)aiStack_1510 + iVar17 + iVar14 + 8) = *param_1;
    uVar7 = uStack_14d4;
    *(undefined1 **)((int)aiStack_1510 + iVar17 + iVar14 + 0xc) = puVar4;
    piVar20 = piStack_14c0;
    *(undefined4 *)((int)aiStack_1520 + iVar17 + iVar14 + 0xc) = uVar7;
    uVar7 = uStack_14bc;
    *(int **)((int)aiStack_1510 + iVar17 + iVar14 + 4) = piVar20;
    *(int *)((int)aiStack_1510 + iVar17 + iVar14) = iVar22;
    *(undefined4 *)((int)aiStack_1520 + iVar17 + iVar14 + 8) = uVar7;
    *(int *)((int)aiStack_1520 + iVar17 + iVar14) = iVar6;
    iVar23 = iStack_14b4;
    *(undefined4 *)((int)aiStack_1510 + iVar17 + iVar14 + 0x10) = 0;
    *(undefined4 *)((int)aiStack_1520 + iVar17 + iVar14 + 4) = 0x10;
    iVar23 = FUN_00031fb0(piVar13,puVar3,iVar23,piVar8);
    if (iVar23 < 0) {
      return iVar23;
    }
    iVar23 = opus_repacketizer_cat(auStack_144c,piVar8);
    if (iVar23 != 0) {
      return -3;
    }
    uVar7 = opus_repacketizer_get_nb_frames(auStack_144c);
    iVar23 = iStack_14c4;
    iVar22 = *piStack_14cc;
    iVar6 = param_1[1];
    *(int *)((int)aiStack_1520 + iVar17 + iVar14) = iVar10;
    bVar25 = iVar6 + -1 != iVar19;
    uVar9 = (uint)(iVar22 == 0);
    iVar19 = iVar19 + 1;
    if (bVar25) {
      uVar9 = 0;
    }
    *(uint *)((int)aiStack_1520 + iVar17 + iVar14 + 8) = uVar9;
    *(uint *)((int)aiStack_1520 + iVar17 + iVar14 + 4) = (uint)bVar25;
    iVar22 = FUN_00035fd0(auStack_144c,0,uVar7,iVar23);
    iStack_14c4 = iVar23 + iVar22;
    iStack_14b8 = iStack_14b8 + iVar22;
    if (param_1[1] <= iVar19) {
      return iStack_14b8;
    }
    piVar13 = piStack_14c8;
  } while( true );
}
