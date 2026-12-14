// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio_rl32、avio_rl16、avio_r8、avformat_new_stream、av_mallocz，操作全局量 LAB_00070cea、LAB_00070d74，根据条件分支处理，包含循环遍历。
// 名称：FUN_00070c2c
// 地址：0x70c2c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_00070c2c(int param_1)

{
  longlong lVar1;
  ushort uVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  int iVar15;
  uint uVar16;
  bool bVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;

  iVar10 = *(int *)(param_1 + 0xc);
  uVar12 = *(undefined4 *)(param_1 + 0x10);
  iVar4 = avio_rl32(uVar12);
  iVar5 = avio_rl32(uVar12);
  uVar2 = avio_rl16(uVar12);
  uVar6 = avio_rl16(uVar12);
  uVar7 = avio_r8(uVar12);
  if ((int)(uVar7 << 0x18) < 0) {
    uVar16 = (uVar7 & 0x7f) >> 2;
    if ((int)(uVar7 << 0x19) < 0) {
      iVar8 = uVar16 - 0xf;
      iVar15 = 1;
    }
    else {
      iVar15 = uVar16 + 1;
      iVar8 = 1;
    }
    if ((int)(uVar7 << 0x1f) < 0) {
      iVar8 = iVar8 * 1000;
      iVar15 = iVar15 * 0x3e9;
    }
    if ((uVar7 & 3) == 3) {
      uVar7 = iVar8 * 0x18;
    }
    else {
      if ((uVar7 & 3) == 2) {
        iVar11 = 0x19;
      }
      else {
        iVar11 = 0x1e;
      }
      uVar7 = iVar11 * iVar8;
    }
  }
  else {
    iVar15 = 1;
  }
  uVar3 = avio_rl16(uVar12);
  iVar8 = *(int *)(param_1 + 0x18);
  *(uint *)(iVar10 + 0xd0) = uVar7;
  *(int *)(iVar10 + 0xd4) = iVar15;
  *(undefined2 *)(iVar10 + 0xcc) = uVar3;
  if (iVar8 == 0) {
    *(int *)(iVar10 + 0xc0) = iVar4;
    *(int *)(iVar10 + 0xc4) = iVar5;
    *(ushort *)(iVar10 + 200) = uVar2;
    *(ushort *)(iVar10 + 0xca) = uVar2;
    if (iVar4 == 0x454e4f4e) {
LAB_00070cea:
      if (iVar5 == 0x454e4f4e) goto LAB_00070d74;
      iVar4 = avformat_new_stream(param_1,0);
      if (iVar4 != 0) {
        *(undefined4 *)(iVar4 + 4) = 1;
        iVar15 = av_mallocz(0x1c);
        if (iVar15 != 0) {
          iVar8 = *(int *)(iVar4 + 8);
          *(int *)(iVar4 + 0xc) = iVar15;
          *(int *)(iVar8 + 0x34) = iVar5;
          *(undefined4 *)(iVar8 + 8) = 1;
          uVar12 = FUN_0009f228(&DAT_000bfef4,iVar5);
          *(undefined4 *)(iVar8 + 0x30) = uVar12;
          *(undefined4 *)(iVar4 + 0xf4) = 1;
          avpriv_set_pts_info(iVar4,0x40,1,uVar7 * 1000);
          uVar6 = *(uint *)(iVar10 + 0xb8);
          iVar5 = *(int *)(iVar10 + 0xbc);
          *(undefined8 *)(iVar4 + 0x30) = 0;
          lVar1 = (ulonglong)uVar6 * (ulonglong)uVar7;
          *(int *)(iVar4 + 0x38) = (int)lVar1;
          *(uint *)(iVar4 + 0x3c) =
               (int)((ulonglong)lVar1 >> 0x20) + uVar7 * iVar5 + ((int)uVar7 >> 0x1f) * uVar6;
          goto LAB_00070d74;
        }
      }
    }
    else {
      iVar8 = avformat_new_stream(param_1,0);
      if (iVar8 != 0) {
        *(undefined4 *)(iVar8 + 4) = 0;
        iVar11 = av_mallocz(0x1c);
        if (iVar11 != 0) {
          iVar9 = *(int *)(iVar8 + 8);
          *(int *)(iVar8 + 0xc) = iVar11;
          *(int *)(iVar9 + 0x34) = iVar4;
          uVar18 = VectorShiftRight(CONCAT44(uVar7,uVar7),0x20);
          *(undefined4 *)(iVar9 + 8) = 0;
          uVar12 = FUN_0009f228(&DAT_000bfe8c,iVar4);
          iVar4 = *(int *)(iVar8 + 8);
          *(undefined4 *)(iVar9 + 0x30) = uVar12;
          *(uint *)(iVar4 + 0x78) = (uint)uVar2;
          *(uint *)(iVar4 + 0x7c) = uVar6 & 0xffff;
          *(undefined4 *)(iVar4 + 0x318) = 0x18;
          avpriv_set_pts_info(iVar8,0x40,iVar15,uVar7);
          uVar13 = *(undefined4 *)(iVar10 + 0xb8);
          uVar14 = *(undefined4 *)(iVar10 + 0xbc);
          *(undefined4 *)(iVar8 + 0x30) = 0;
          uVar12 = (undefined4)((ulonglong)uVar18 >> 0x20);
          *(undefined4 *)(iVar8 + 0x34) = 0;
          uVar19 = VectorShiftRight(CONCAT44(iVar15 * 1000,iVar15 * 1000),0x20);
          uVar20 = av_rescale(uVar13,uVar14,(int)uVar18,uVar12,uVar19);
          iVar4 = *(int *)(iVar10 + 0xc);
          *(undefined8 *)(iVar8 + 0x38) = uVar20;
          if (0 < iVar4) {
            uVar6 = 0;
            iVar15 = 0;
            do {
              iVar9 = uVar6 << 2;
              iVar11 = *(int *)(iVar10 + 0xd8);
              uVar16 = uVar6;
              while (iVar11 != 0) {
                bVar17 = 0xfffffffe < uVar16;
                uVar16 = uVar16 + 1;
                iVar15 = iVar15 + (uint)bVar17;
                av_add_index_entry(iVar8,*(undefined4 *)(iVar11 + iVar9),
                                   *(undefined4 *)(*(int *)(iVar10 + 8) + iVar9),0,
                                   *(undefined4 *)(iVar11 + iVar9),0,0,0,1);
                iVar4 = *(int *)(iVar10 + 0xc);
                if (iVar4 <= (int)uVar16) goto LAB_00070cea;
                iVar9 = uVar16 * 4;
                iVar11 = *(int *)(iVar10 + 0xd8);
              }
              lVar1 = (ulonglong)*(uint *)(iVar10 + 0xb8) * (ulonglong)uVar16;
              uVar20 = FUN_000adb1c((int)lVar1,
                                    (int)((ulonglong)lVar1 >> 0x20) +
                                    *(uint *)(iVar10 + 0xb8) * iVar15 +
                                    uVar16 * *(int *)(iVar10 + 0xbc),iVar4,iVar4 >> 0x1f);
              uVar20 = av_rescale((int)uVar20,(int)((ulonglong)uVar20 >> 0x20),(int)uVar18,uVar12,
                                  uVar19);
              uVar6 = uVar16 + 1;
              iVar15 = iVar15 + (uint)(0xfffffffe < uVar16);
              av_add_index_entry(iVar8,(int)uVar20,
                                 *(undefined4 *)(*(int *)(iVar10 + 8) + uVar16 * 4),0,uVar20,0,0,1);
              iVar4 = *(int *)(iVar10 + 0xc);
            } while ((int)uVar6 < iVar4);
          }
          goto LAB_00070cea;
        }
      }
    }
    uVar12 = 0xffffffff;
    *(undefined4 *)(iVar10 + 0x10) = 0;
  }
  else {
LAB_00070d74:
    uVar12 = 0;
    *(undefined4 *)(iVar10 + 0x10) = 4;
  }
  return uVar12;
}
