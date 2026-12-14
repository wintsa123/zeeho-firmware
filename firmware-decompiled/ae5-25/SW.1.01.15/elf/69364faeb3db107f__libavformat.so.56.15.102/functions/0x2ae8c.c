// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avio_rl16、avio_r8、avio_rl32、avio_rl64、SBORROW4，使用字符串 "ODML index invalid "，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002ae8c
// 地址：0x2ae8c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_0002ae8c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  int extraout_r1;
  int extraout_r1_00;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  bool bVar16;
  longlong lVar17;
  undefined8 uVar18;
  undefined8 local_50;
  uint local_3c;

  uVar9 = *(undefined4 *)(param_1 + 0x10);
  iVar10 = *(int *)(param_1 + 0xc);
  iVar1 = avio_rl16(uVar9);
  iVar2 = avio_r8(uVar9);
  iVar3 = avio_r8(uVar9);
  iVar4 = avio_rl32(uVar9);
  uVar5 = avio_rl32(uVar9);
  lVar17 = avio_rl64(uVar9);
  local_3c = (uint)((ulonglong)lVar17 >> 0x20);
  uVar6 = (uint)lVar17;
  uVar5 = ((uVar5 & 0xff) - 0x30) * 10 + (((uVar5 & 0xffff) >> 8) - 0x30);
  uVar11 = *(uint *)(iVar10 + 0x18);
  iVar12 = *(int *)(iVar10 + 0x1c);
  if (uVar5 < *(uint *)(param_1 + 0x18) && -1 < (int)uVar5) {
    iVar8 = *(int *)(*(int *)(param_1 + 0x1c) + uVar5 * 4);
    iVar14 = *(int *)(iVar8 + 0xc);
    if ((iVar2 == 0) && (avio_rl32(uVar9), iVar3 < 2 && (iVar3 == 0 || iVar1 == 2))) {
      if ((int)((local_3c - iVar12) - (uint)(uVar6 < uVar11)) < 0 ==
          (SBORROW4(local_3c,iVar12) != SBORROW4(local_3c - iVar12,(uint)(uVar6 < uVar11))) &&
          (int)(uint)(uVar11 == 0) <= iVar12) {
        av_log(param_1,0x10,"ODML index invalid\n");
        bVar16 = local_3c != uVar6;
        local_3c = 0;
        if (0 < iVar12 ||
            ((int)(-(uint)(uVar6 < uVar11) - iVar12) < 0 ==
             (SBORROW4(0,iVar12) != SBORROW4(-iVar12,(uint)(uVar6 < uVar11))) ||
            (lVar17 < 0 || bVar16))) {
          return 0xbebbb1b7;
        }
      }
      if (0 < iVar4) {
        iVar1 = 0;
        local_50 = 0xff;
        do {
          if (iVar3 == 0) {
            lVar17 = avio_rl64();
            avio_rl32(uVar9);
            iVar2 = avio_rl32(uVar9);
            uVar18 = avio_feof(uVar9);
            if ((int)uVar18 != 0) {
              return 0xbebbb1b7;
            }
            uVar18 = avio_seek(uVar9,(int)((ulonglong)uVar18 >> 0x20),0,0,1);
            uVar7 = (undefined4)((ulonglong)uVar18 >> 0x20);
            if (1000 < *(int *)(iVar10 + 0x4c)) {
              av_log(param_1,0x10,"Too deeply nested ODML indexes\n");
              return 0xbebbb1b7;
            }
            avio_seek(uVar9,uVar7,(int)(lVar17 + 8),(int)((ulonglong)(lVar17 + 8) >> 0x20),0);
            if (extraout_r1 < 0) {
              return 0xffffffff;
            }
            *(int *)(iVar10 + 0x4c) = *(int *)(iVar10 + 0x4c) + 1;
            FUN_0002ae8c(param_1,param_2);
            *(int *)(iVar10 + 0x4c) = *(int *)(iVar10 + 0x4c) + -1;
            avio_seek(uVar9,0,(int)uVar18,uVar7,0);
            param_2 = param_2 + iVar2;
            if (extraout_r1_00 < 0) {
              av_log(param_1,0x10,"Failed to restore position after reading index\n");
              return 0xffffffff;
            }
          }
          else {
            uVar5 = avio_rl32(uVar9);
            iVar12 = (uVar6 + uVar5) - 8;
            iVar13 = local_3c + CARRY4(uVar6,uVar5) + -1 + (uint)(7 < uVar6 + uVar5);
            uVar11 = avio_rl32(uVar9);
            iVar2 = avio_feof(uVar9);
            uVar15 = uVar11 & 0x7fffffff;
            if (iVar2 != 0) {
              return 0xbebbb1b7;
            }
            if (uVar5 == 0 || iVar13 == local_50._4_4_ && iVar12 == (int)local_50) {
              *(undefined4 *)(iVar10 + 0x40) = 1;
            }
            if (uVar15 != 0 && (iVar13 != local_50._4_4_ || iVar12 != (int)local_50)) {
              av_add_index_entry(iVar8,0,iVar12,iVar13,*(undefined8 *)(iVar14 + 0x20),uVar15,0,
                                 ~uVar11 >> 0x1f);
            }
            iVar2 = 0;
            if (*(int *)(iVar14 + 0x18) == 0) {
              if (*(int *)(iVar14 + 0x434) == 0) {
                uVar15 = 1;
                iVar2 = 0;
              }
              else {
                uVar15 = FUN_000ad2d8(uVar15 + *(int *)(iVar14 + 0x434) + -1);
                iVar2 = (int)uVar15 >> 0x1f;
              }
            }
            uVar5 = *(uint *)(iVar14 + 0x20);
            local_50 = CONCAT44(iVar13,iVar12);
            *(uint *)(iVar14 + 0x20) = uVar15 + uVar5;
            *(uint *)(iVar14 + 0x24) = iVar2 + *(int *)(iVar14 + 0x24) + (uint)CARRY4(uVar15,uVar5);
          }
          iVar1 = iVar1 + 1;
        } while (iVar4 != iVar1);
      }
      *(undefined4 *)(iVar10 + 0x38) = 2;
      return 0;
    }
  }
  return 0xbebbb1b7;
}
