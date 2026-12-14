// 功能：内部函数：作为内部辅助例程执行数据处理；调用 SUB168、avio_seek、avio_feof、avio_r8、CARRY4，使用字符串 "Invalid stream + prefix combination, assuming…"，并访问全局量 LAB_0002a1ea，根据条件分支处理。
// 名称：FUN_0002a1bc
// 地址：0x2a1bc
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_0002a1bc(int param_1,int param_2)

{
  undefined1 auVar1 [16];
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  undefined8 *puVar12;
  uint uVar13;
  int iVar14;
  uint *puVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  bool bVar20;
  uint uVar21;
  uint uVar22;
  undefined8 uVar23;
  longlong lVar24;
  undefined8 *local_80;
  int local_7c;
  uint local_58;
  uint uStack_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint uStack_44;
  uint local_40;
  uint uStack_3c;

  auVar1._8_8_ = SUB168((undefined1  [16])0x0,8);
  auVar1._0_8_ = 0xffffffffffffffff;
  auVar1 = auVar1 << 0x40 | auVar1;
  uVar13 = *(uint *)auVar1;
  uVar8 = *(uint *)(auVar1 + (undefined1  [16])0x4);
  uVar21 = *(uint *)(auVar1 + (undefined1  [16])0x8);
  uVar22 = *(uint *)(auVar1 + (undefined1  [16])0xc);
  iVar17 = *(int *)(param_1 + 0xc);
  iVar19 = *(int *)(param_1 + 0x10);
LAB_0002a1ea:
  local_58 = uVar13;
  uStack_54 = uVar8;
  local_50 = uVar21;
  local_4c = uVar22;
  local_48 = uVar13;
  uStack_44 = uVar8;
  local_40 = uVar13;
  uStack_3c = uVar8;
  lVar24 = avio_seek(iVar19,&local_58,0,0);
  uVar9 = (uint)(lVar24 + 8);
  iVar14 = (int)((ulonglong)(lVar24 + 8) >> 0x20);
  iVar4 = avio_feof(iVar19);
  local_58 = uStack_54;
  uStack_54 = local_50;
  local_50 = local_4c;
  local_4c = local_48;
  local_48 = uStack_44;
  uStack_44 = local_40;
  local_40 = uStack_3c;
joined_r0x0002a222:
  iVar3 = (int)((ulonglong)lVar24 >> 0x20);
  uVar6 = (uint)lVar24;
  if (iVar4 != 0) {
    if (*(int *)(iVar19 + 0x4c) == 0) {
      return -0x20464f45;
    }
    return *(int *)(iVar19 + 0x4c);
  }
  uStack_3c = local_40;
  uStack_3c = avio_r8(iVar19);
  uVar18 = local_40 * 0x10000 + uStack_44 * 0x100 + local_48 + uStack_3c * 0x1000000;
  if ((local_50 - 0x30 < 10) && (local_4c - 0x30 < 10)) {
    uVar16 = local_50 * 10 + (local_4c - 0x210);
  }
  else {
    uVar16 = 100;
  }
  uVar10 = (uint)((int)(uint)(*(int *)(iVar17 + 0x20) == 0) <= *(int *)(iVar17 + 0x24));
  uVar2 = uVar10 * uVar6;
  uVar7 = *(uint *)(iVar17 + 0x1c);
  uVar10 = uVar10 * iVar3 + (uint)CARRY4(uVar2,uVar18);
  bVar20 = uVar10 <= uVar7;
  if (uVar7 == uVar10) {
    bVar20 = uVar2 + uVar18 <= *(uint *)(iVar17 + 0x18);
  }
  if ((!bVar20) || (0x7f < local_58)) goto LAB_0002a37e;
  if (local_58 == 0x69) {
    if (uStack_54 == 0x78) {
      if (uVar16 < *(uint *)(param_1 + 0x18)) goto LAB_0002a4a6;
    }
    else if ((uStack_54 == 100 && local_50 == 0x78) && (local_4c == 0x31)) goto LAB_0002a4a6;
LAB_0002a2cc:
    uVar16 = 100;
LAB_0002a2ce:
    if ((uVar6 - *(int *)(iVar17 + 0x30) & 1) != 0) goto LAB_0002a48e;
    uVar2 = uStack_54 - 0x30;
    if (uStack_54 - 0x30 < 10) {
      uVar2 = local_50 - 0x30;
    }
    if (9 < uVar2) {
LAB_0002a484:
      if (100 < *(uint *)(param_1 + 0x18)) goto LAB_0002a37e;
      goto LAB_0002a48e;
    }
    if (uStack_54 * 10 + (local_50 - 0x210) < *(uint *)(param_1 + 0x18)) goto LAB_0002a37e;
  }
  else {
    if (local_58 == 0x4a) {
      if ((uStack_54 != 0x55 || local_50 != 0x4e) || (local_4c != 0x4b)) goto LAB_0002a2cc;
      goto LAB_0002a4a6;
    }
    if (local_58 == 0x4c) {
      if (uStack_54 != 0x49 || local_50 != 0x53) goto LAB_0002a2cc;
      if (local_4c != 0x54) {
        if ((uVar6 - *(int *)(iVar17 + 0x30) & 1) != 0) {
          uVar16 = 100;
          goto LAB_0002a30a;
        }
LAB_0002a482:
        uVar16 = 100;
        goto LAB_0002a484;
      }
      avio_skip(iVar19,uVar7,4,0);
      goto LAB_0002a1ea;
    }
    if (9 < local_58 - 0x30) goto LAB_0002a2cc;
    if (uStack_54 - 0x30 < 10) {
      uVar16 = local_58 * 10 + (uStack_54 - 0x210);
      goto LAB_0002a2ce;
    }
    if ((uVar6 - *(int *)(iVar17 + 0x30) & 1) == 0) goto LAB_0002a482;
    uVar16 = 100;
LAB_0002a48e:
    if ((local_50 == 0x69) && (local_4c == 0x78)) {
      if (*(uint *)(param_1 + 0x18) <= uVar16) goto LAB_0002a37e;
      goto LAB_0002a4a6;
    }
  }
LAB_0002a30a:
  iVar4 = *(int *)(iVar17 + 0x48);
  if ((uVar16 == 0 || iVar4 == 0) && (uVar16 < *(uint *)(param_1 + 0x18))) {
    iVar11 = *(int *)(*(int *)(param_1 + 0x1c) + uVar16 * 4);
    puVar12 = *(undefined8 **)(iVar11 + 0xc);
    if (puVar12 != (undefined8 *)0x0) {
      local_80 = puVar12;
      local_7c = iVar11;
      if ((*(uint *)(param_1 + 0x18) == 1) || (local_50 != 0x77)) {
LAB_0002a344:
        if ((iVar4 == 0) && (iVar4 = *(int *)(local_7c + 0x4c), -1 < iVar4)) {
LAB_0002a572:
          if ((uVar18 == 0 || 0x2f < iVar4) && (param_2 == 0)) {
            if (*(int *)(local_80 + 3) == 0) {
              uVar23 = 1;
              if (*(int *)((int)local_80 + 0x434) != 0) {
                uVar5 = FUN_000ad2d8(uVar18 + *(int *)((int)local_80 + 0x434) + -1);
                uVar23 = VectorShiftRight(CONCAT44(uVar5,uVar5),0x20);
              }
            }
            else {
              uVar23 = VectorShiftRight(CONCAT44(uVar18,uVar18),0x20);
            }
            uVar23 = VectorAdd(*local_80,uVar23,8);
            *local_80 = uVar23;
            avio_skip(iVar19,local_80,uVar18,0);
            goto LAB_0002a1ea;
          }
        }
        if (local_50 != 0x70) {
LAB_0002a356:
          iVar4 = *(int *)((int)local_80 + 0x2c);
          if (4 < iVar4) goto LAB_0002a360;
          goto LAB_0002a36c;
        }
        bVar20 = uVar18 == 0x404;
        if (uVar18 < 0x405) {
          bVar20 = local_4c == 99;
        }
        if (bVar20) {
          iVar4 = avio_r8(iVar19);
          iVar14 = avio_r8(iVar19);
          avio_rl16(iVar19);
          uVar9 = (iVar14 + iVar4) - 1U & 0xff;
          if (iVar4 <= (int)uVar9) {
            puVar15 = (uint *)((int)local_80 + iVar4 * 4 + 0x2c);
            do {
              uVar6 = avio_rb32(iVar19);
              puVar15 = puVar15 + 1;
              *puVar15 = uVar6 >> 8 | 0xff000000;
            } while ((uint *)((int)local_80 + uVar9 * 4 + 0x30) != puVar15);
          }
          *(undefined4 *)(local_80 + 0x86) = 1;
          goto LAB_0002a1ea;
        }
        iVar4 = *(int *)((int)local_80 + 0x2c);
        if ((4 < iVar4) &&
           ((int)((iVar14 - iVar3) - (uint)(uVar9 < uVar6)) < 0 !=
            (SBORROW4(iVar14,iVar3) != SBORROW4(iVar14 - iVar3,(uint)(uVar9 < uVar6)))))
        goto LAB_0002a370;
joined_r0x0002a3d0:
        if (0x7f < local_4c) goto LAB_0002a370;
        if (param_2 != 0) {
          return 0;
        }
        iVar14 = local_4c + local_50 * 0x100;
        if (iVar14 != *(int *)(local_80 + 5)) {
          *(int *)(local_80 + 5) = iVar14;
          *(undefined4 *)((int)local_80 + 0x2c) = 0;
          goto LAB_0002a400;
        }
      }
      else {
        if (local_4c == 0x62 && uVar16 == 0) {
          if (*(int *)(*(int *)(iVar11 + 8) + 8) == 0) {
            local_7c = *(int *)(*(int *)(param_1 + 0x1c) + 4);
            uVar16 = 0;
            if (((*(int *)(*(int *)(local_7c + 8) + 8) == 1) && (*(int *)(puVar12 + 5) == 0x6463))
               && ((local_80 = *(undefined8 **)(local_7c + 0xc), *(int *)(local_80 + 5) == 0x7762 ||
                   (*(int *)((int)local_80 + 0x2c) == 0)))) {
              av_log(param_1,0x18,"Invalid stream + prefix combination, assuming audio.\n");
              uVar16 = 1;
              iVar4 = *(int *)(iVar17 + 0x48);
              goto LAB_0002a344;
            }
          }
          else {
            uVar16 = 0;
          }
        }
        if (iVar4 == 0) {
          iVar4 = *(int *)(iVar11 + 0x4c);
          local_80 = puVar12;
          local_7c = iVar11;
          if (-1 < iVar4) goto LAB_0002a572;
          goto LAB_0002a356;
        }
        iVar4 = *(int *)((int)puVar12 + 0x2c);
        local_80 = puVar12;
        local_7c = iVar11;
        if (iVar4 < 5) goto joined_r0x0002a3d0;
LAB_0002a360:
        if ((int)((iVar14 - iVar3) - (uint)(uVar9 < uVar6)) < 0 ==
            (SBORROW4(iVar14,iVar3) != SBORROW4(iVar14 - iVar3,(uint)(uVar9 < uVar6)))) {
LAB_0002a36c:
          if (local_50 < 0x80) goto joined_r0x0002a3d0;
        }
LAB_0002a370:
        if (local_4c + local_50 * 0x100 != *(int *)(local_80 + 5)) goto LAB_0002a37e;
        if (param_2 != 0) {
          return 0;
        }
      }
      *(int *)((int)local_80 + 0x2c) = iVar4 + 1;
LAB_0002a400:
      *(uint *)(iVar17 + 0x44) = uVar16;
      *(uint *)(local_80 + 1) = uVar18;
      *(uint *)((int)local_80 + 0xc) = uVar18 + 8;
      if (uVar18 != 0) {
        lVar24 = avio_seek(iVar19,iVar4,0,0,1);
        uVar13 = (uint)((ulonglong)(lVar24 + -8) >> 0x20);
        if ((*(int *)(local_7c + 0x198) != 0) && (*(int *)(local_7c + 0x19c) != 0)) {
          iVar17 = *(int *)(local_7c + 0x19c) * 0x18 + *(int *)(local_7c + 0x198);
          uVar8 = *(uint *)(iVar17 + -0x14);
          bVar20 = uVar13 <= uVar8;
          if (uVar8 == uVar13) {
            bVar20 = (uint)(lVar24 + -8) <= *(uint *)(iVar17 + -0x18);
          }
          if (bVar20) {
            return 0;
          }
        }
        av_add_index_entry(local_7c);
      }
      return 0;
    }
    av_log(param_1,0x18,"Skipping foreign stream %d packet\n",uVar16);
  }
LAB_0002a37e:
  lVar24 = lVar24 + 1;
  iVar4 = avio_feof(iVar19);
  local_58 = uStack_54;
  uStack_54 = local_50;
  local_50 = local_4c;
  local_4c = local_48;
  local_48 = uStack_44;
  uStack_44 = local_40;
  local_40 = uStack_3c;
  goto joined_r0x0002a222;
LAB_0002a4a6:
  avio_skip(iVar19,uVar7,uVar18,0);
  goto LAB_0002a1ea;
}
