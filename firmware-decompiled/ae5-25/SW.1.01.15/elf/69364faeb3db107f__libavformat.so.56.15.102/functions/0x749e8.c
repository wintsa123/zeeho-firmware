// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio_read、avio_skip、avio_rl32、avio_r8、avio_rl64，操作全局量 DAT_000c3408、DAT_000c0e64，根据条件分支处理，包含循环遍历。
// 名称：FUN_000749e8
// 地址：0x749e8
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_000749e8(int param_1)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  int extraout_r1_03;
  undefined4 extraout_r1_04;
  uint uVar11;
  undefined4 uVar12;
  int iVar13;
  undefined4 *puVar14;
  uint in_fpscr;
  uint uVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  int local_44;
  int local_40;
  int local_3c;

  puVar14 = *(undefined4 **)(param_1 + 0xc);
  uVar12 = *(undefined4 *)(param_1 + 0x10);
  avio_read(uVar12,&local_44);
  if (((local_44 == 0x6874794d) && (local_40 == 0x69565654)) && (local_3c == 0x6f6564)) {
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  avio_skip(uVar12,extraout_r1,5,0);
  avio_skip(uVar12,extraout_r1_00,3,0);
  uVar4 = avio_rl32(uVar12);
  uVar5 = avio_rl32(uVar12);
  avio_rl32(uVar12);
  avio_rl32(uVar12);
  avio_r8(uVar12);
  avio_skip(uVar12,extraout_r1_01,3,0);
  dVar17 = (double)avio_rl64(uVar12);
  in_fpscr = in_fpscr & 0xfffffff;
  uVar11 = in_fpscr | (uint)(dVar17 < 0.9999) << 0x1f | (uint)(dVar17 == 0.9999) << 0x1e;
  uVar15 = uVar11 | (uint)NAN(dVar17) << 0x1c;
  bVar1 = (byte)(uVar11 >> 0x18);
  if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(uVar15 >> 0x1c) & 1)) {
    uVar15 = in_fpscr;
    if (dVar17 < 1.0001) {
      dVar17 = 1.3333333333333333;
    }
  }
  uVar6 = avio_rl64(uVar12);
  iVar7 = avio_rl32(uVar12);
  iVar8 = avio_rl32(uVar12);
  avio_rl32(uVar12);
  avio_rl32(uVar12);
  if (iVar7 == 0) {
    *puVar14 = 0xffffffff;
    puVar9 = (undefined4 *)0x0;
  }
  else {
    puVar9 = (undefined4 *)avformat_new_stream(param_1,0);
    if (puVar9 == (undefined4 *)0x0) {
      return 0xfffffff4;
    }
    iVar7 = puVar9[2];
    dVar16 = (double)VectorSignedToFloat(uVar5,(byte)(uVar15 >> 0x16) & 3);
    *puVar14 = *puVar9;
    *(undefined4 *)(iVar7 + 0x78) = uVar4;
    *(undefined4 *)(iVar7 + 0x7c) = uVar5;
    *(undefined4 *)(iVar7 + 8) = 0;
    *(undefined4 *)(iVar7 + 0x30) = 0x55;
    *(undefined4 *)(iVar7 + 0x318) = 10;
    dVar18 = (double)VectorSignedToFloat(uVar4,(byte)(uVar15 >> 0x16) & 3);
    av_d2q(SUB84((dVar16 * dVar17) / dVar18,0),puVar9 + 0x14,10000);
    av_d2q(uVar6,puVar9 + 0x17,60000);
    puVar9[0x69] = puVar9[0x17];
    puVar9[0x6a] = puVar9[0x18];
    avpriv_set_pts_info(puVar9,0x20,1,1000);
  }
  if (iVar8 == 0) {
    puVar14[1] = 0xffffffff;
    puVar10 = (undefined4 *)0x0;
  }
  else {
    puVar10 = (undefined4 *)avformat_new_stream(param_1,0);
    if (puVar10 == (undefined4 *)0x0) {
      return 0xfffffff4;
    }
    iVar7 = puVar10[2];
    puVar14[1] = *puVar10;
    *(undefined8 *)(iVar7 + 0x1c0) = 3;
    *(undefined4 *)(iVar7 + 0x48) = 0x158880;
    *(undefined4 *)(iVar7 + 0x30) = 0x10000;
    *(undefined4 *)(iVar7 + 0x1a0) = 2;
    *(undefined4 *)(iVar7 + 8) = 1;
    *(undefined4 *)(iVar7 + 0x19c) = 0xac44;
    *(undefined4 *)(iVar7 + 0x1b0) = 4;
    *(undefined4 *)(iVar7 + 0x318) = 0x10;
    avpriv_set_pts_info(puVar10,0x20,1,1000);
  }
  bVar2 = bVar3;
  if (puVar9 != (undefined4 *)0x0) {
    bVar2 = false;
  }
  if (!bVar2) {
    while (iVar7 = avio_feof(uVar12), iVar7 == 0) {
      uVar19 = avio_r8(uVar12);
      uVar4 = (undefined4)((ulonglong)uVar19 >> 0x20);
      iVar7 = (int)uVar19;
      if (iVar7 == 0x52) {
        uVar11 = 0xb;
      }
      else if (iVar7 == 0x58) {
        avio_skip(uVar12,uVar4,7,0);
        uVar19 = avio_rl32(uVar12);
        uVar4 = (undefined4)((ulonglong)uVar19 >> 0x20);
        uVar11 = (uint)uVar19 & 0xffffff;
        if (uVar11 == 0x200) {
          avio_rl32(uVar12);
          if (puVar9 == (undefined4 *)0x0) {
            avio_skip(uVar12,extraout_r1_02,4,0);
            iVar7 = extraout_r1_03;
          }
          else {
            iVar7 = puVar9[2];
            uVar4 = avio_rl32(uVar12);
            *(undefined4 *)(iVar7 + 0x34) = uVar4;
            iVar13 = puVar9[2];
            uVar4 = FUN_0009f228(&DAT_000c3408,*(undefined4 *)(iVar13 + 0x34));
            iVar8 = puVar9[2];
            uVar5 = 0x47504a52;
            iVar7 = *(int *)(iVar8 + 0x34);
            if (iVar7 == 0x47504a52) {
              uVar5 = 0x55;
            }
            *(undefined4 *)(iVar13 + 0x30) = uVar4;
            if (iVar7 == 0x47504a52) {
              *(undefined4 *)(iVar8 + 0x30) = uVar5;
            }
          }
          if (puVar10 == (undefined4 *)0x0) {
            avio_skip(uVar12,iVar7,0x10,0);
            uVar4 = extraout_r1_04;
          }
          else {
            iVar7 = puVar10[2];
            uVar4 = avio_rl32(uVar12);
            *(undefined4 *)(iVar7 + 0x34) = uVar4;
            uVar4 = avio_rl32(uVar12);
            *(undefined4 *)(puVar10[2] + 0x19c) = uVar4;
            uVar4 = avio_rl32(uVar12);
            *(undefined4 *)(puVar10[2] + 0x318) = uVar4;
            uVar4 = avio_rl32(uVar12);
            iVar7 = puVar10[2];
            *(undefined8 *)(iVar7 + 0x1c0) = 0;
            *(undefined4 *)(iVar7 + 0x1a0) = uVar4;
            uVar19 = FUN_0007c6b8(*(undefined4 *)(iVar7 + 0x34),*(undefined4 *)(iVar7 + 0x318));
            if (((int)uVar19 == 0) &&
               (uVar19 = FUN_0009f228(&DAT_000c0e64,*(undefined4 *)(puVar10[2] + 0x34)),
               (int)uVar19 == 0x10000)) {
              uVar19 = FUN_0009f264(*(undefined4 *)(puVar10[2] + 0x318),0,0,0xfffffffe);
            }
            uVar4 = (undefined4)((ulonglong)uVar19 >> 0x20);
            *(int *)(puVar10[2] + 0x30) = (int)uVar19;
            puVar10[0x3d] = 1;
          }
          avio_skip(uVar12,uVar4,0x1e8,0);
          break;
        }
      }
      else if (iVar7 == 0x44) {
        uVar19 = avio_r8(uVar12);
        avio_skip(uVar12,(int)((ulonglong)uVar19 >> 0x20),6,0);
        uVar20 = avio_rl32(uVar12);
        uVar4 = (undefined4)((ulonglong)uVar20 >> 0x20);
        uVar11 = (uint)uVar20 & 0xffffff;
        if (!(puVar9 == (undefined4 *)0x0 || (int)uVar19 != 0x52)) {
          iVar7 = puVar9[2];
          if (*(int *)(iVar7 + 0x60) != 0) {
            av_freep(iVar7 + 0x60);
            iVar7 = puVar9[2];
            *(undefined4 *)(iVar7 + 100) = 0;
          }
          uVar19 = FUN_0009f3ec(iVar7,uVar12,uVar11);
          uVar4 = (undefined4)((ulonglong)uVar19 >> 0x20);
          if ((int)uVar19 < 0) {
            return 0xfffffff4;
          }
          if (bVar3) goto LAB_00074bda;
          uVar11 = 0;
        }
      }
      else {
        avio_skip(uVar12,uVar4,7,0);
        uVar19 = avio_rl32(uVar12);
        uVar4 = (undefined4)((ulonglong)uVar19 >> 0x20);
        uVar11 = (uint)uVar19 & 0xffffff;
      }
      avio_skip(uVar12,uVar4,uVar11,0);
    }
    if (puVar9 != (undefined4 *)0x0) {
LAB_00074bda:
      if (*(int *)(puVar9[2] + 0x30) == 0x55) {
        uVar12 = 1;
        goto LAB_00074be6;
      }
    }
  }
  uVar12 = 0;
LAB_00074be6:
  puVar14[2] = uVar12;
  return 0;
}
