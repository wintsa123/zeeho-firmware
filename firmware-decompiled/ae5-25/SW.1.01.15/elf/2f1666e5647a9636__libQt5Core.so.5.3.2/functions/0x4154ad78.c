// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、positionCluster，使用字符串 "nmarks > 0"，并访问全局量 LAB_4154ae78，按多分支选择处理路径。
// 名称：FUN_4154ad78
// 地址：0x4154ad78
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4154ad78(int param_1)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int local_a4;
  int local_9c;
  int local_88;
  int local_84;
  int iStack_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  int iStack_6c;
  int local_68;
  int local_64;
  int local_60;
  int iStack_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_40;
  int iStack_3c;
  int local_38;
  int local_34;
  int local_30;
  int iStack_2c;

  (**(code **)(**(int **)(param_1 + 0x18) + 4))
            (*(int **)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x30),
             *(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x38),
             *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x34));
  iVar5 = *(int *)(param_1 + 0x34);
  iVar8 = -1;
  iVar14 = *(int *)(param_1 + 0x2c);
  do {
    do {
      while( true ) {
        iVar3 = iVar14;
        iVar14 = iVar3 + -1;
        if (iVar14 == -1) {
          return;
        }
        if (iVar8 != -1) break;
        if ((*(byte *)(iVar5 + iVar14 * 2) & 0x20) != 0) {
          iVar8 = iVar14;
        }
      }
      bVar2 = *(byte *)(iVar5 + iVar14 * 2);
      uVar12 = bVar2 & 0x20;
    } while ((bVar2 & 0x20) != 0);
    iVar8 = iVar8 - iVar14;
    if (iVar8 < 1) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("nmarks > 0",
                    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/3rdparty/harfbuzz/src/harfbuzz-shaper.cpp"
                    ,0x2c,"void positionCluster(HB_ShaperItem*, int, int)");
    }
    iVar6 = *(int *)(param_1 + 0x30);
    local_9c = *(int *)(param_1 + 0x34);
    (**(code **)(**(int **)(param_1 + 0x18) + 0x10))
              (*(int **)(param_1 + 0x18),*(undefined4 *)(iVar6 + iVar14 * 4),&local_88);
    if (*(int *)(param_1 + 0x10) == 4) {
      if (-local_7c != local_84 && local_7c <= -local_84) {
        local_7c = -local_84;
      }
    }
    iVar4 = (**(code **)(**(int **)(param_1 + 0x18) + 0x14))(*(int **)(param_1 + 0x18),0);
    iVar11 = local_7c;
    iVar13 = iVar4 / 10;
    iVar10 = iVar13 + -0x100;
    if (iVar10 < 0) {
      iVar10 = iVar13 + -0xfd;
    }
    if (iVar4 < 0xa0a) {
      local_a4 = iVar13 + (iVar10 >> 2) + 0x40;
    }
    else {
      local_a4 = (iVar10 >> 2) + 0x140;
    }
    if (iVar8 == 2) {
      iVar4 = local_9c + iVar14 * 2;
      bVar2 = *(byte *)(iVar4 + 3);
      if ((bVar2 == 0xe8) || ((bVar2 & 0xfd) == 0xe4)) {
        cVar1 = *(char *)(iVar4 + 5);
        if ((byte)(cVar1 - 0x17) < 0xe) {
          if ((int)((0x3db7U >> (uint)(byte)(cVar1 - 0x17)) << 0x1f) < 0) goto LAB_4154ae78;
        }
        else if ((cVar1 == 'k') || (cVar1 == 'z')) {
LAB_4154ae78:
          iVar4 = iVar6 + iVar14 * 4;
          (**(code **)(**(int **)(param_1 + 0x18) + 0x10))
                    (*(int **)(param_1 + 0x18),*(undefined4 *)(iVar4 + 4));
          iVar11 = iVar11 + local_34;
          (**(code **)(**(int **)(param_1 + 0x18) + 0x10))
                    (*(int **)(param_1 + 0x18),*(undefined4 *)(iVar4 + 8),&local_40);
          iVar11 = local_34 + iVar11;
          if (iVar13 * 10 < iVar11 + local_a4 * 2) {
            local_a4 = (iVar13 * 10 - iVar11) / 2;
          }
        }
      }
    }
    bVar2 = *(byte *)(param_1 + 0x14);
    iStack_5c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_68 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    local_64 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    iVar13 = iVar14 * 4 + 4;
    local_70 = 0;
    local_60 = 0;
    local_9c = local_9c + iVar14 * 2 + 2;
    iStack_6c = iStack_5c;
    do {
      (**(code **)(**(int **)(param_1 + 0x18) + 0x10))
                (*(int **)(param_1 + 0x18),*(undefined4 *)(iVar6 + iVar13),&local_58);
      uVar9 = (uint)*(byte *)(local_9c + 1);
      iVar11 = local_a4;
      if (uVar9 < 200) {
        if ((uVar9 - 0x1b < 10) && (local_a4 < 3)) {
          iVar11 = local_a4 + 1;
        }
        uVar7 = uVar9 - 10 & 0xff;
        if ((0x16 < uVar7) || (-1 < (int)((0x4815ffU >> uVar7) << 0x1f))) {
          uVar7 = uVar9 - 0x17 & 0xff;
          if (uVar7 < 0xe) {
            if (-1 < (int)((0x3db1U >> uVar7) << 0x1f)) goto LAB_4154af8a;
            if (uVar12 != 0xe6) {
              uVar9 = 0xe6;
              goto LAB_4154afb2;
            }
            goto switchD_4154afda_caseD_e6;
          }
          if (((uVar9 != 9) && (uVar9 != 0x67)) && (uVar9 != 0x76)) {
LAB_4154af8a:
            if (((uVar9 == 0x18) || (uVar9 == 0x6b)) || (uVar9 == 0x7a)) {
              if (uVar12 != 0xe8) {
                uVar9 = 0xe8;
                goto LAB_4154afb2;
              }
              goto switchD_4154afda_caseD_e8;
            }
            if (uVar9 != 0x19) goto LAB_4154afae;
            if (uVar12 != 0xe4) {
              uVar9 = 0xe4;
              goto LAB_4154afb2;
            }
            goto switchD_4154afda_caseD_e4;
          }
          if (uVar12 != 0xde) {
            uVar9 = 0xde;
            goto LAB_4154afb2;
          }
          goto switchD_4154afda_caseD_de;
        }
        if (uVar12 != 0xdc) {
          uVar9 = 0xdc;
          goto LAB_4154afb2;
        }
        goto switchD_4154afda_caseD_dc;
      }
LAB_4154afae:
      if (uVar9 != uVar12) {
LAB_4154afb2:
        local_70 = local_88;
        iStack_6c = local_84;
        local_68 = iStack_80;
        local_64 = local_7c;
        local_60 = local_78;
        iStack_5c = local_74;
        uVar12 = uVar9;
      }
      switch(uVar12) {
      case 200:
        iVar11 = 0;
      case 0xda:
      case 0xe9:
        iVar4 = ((iStack_6c + local_64) - local_54) + iVar11;
        iVar11 = local_70 - local_58;
        break;
      default:
        iVar4 = 0;
        iVar11 = 0;
        break;
      case 0xca:
        iVar11 = 0;
      case 0xdc:
switchD_4154afda_caseD_dc:
        iVar10 = iStack_6c + local_64;
        iVar4 = local_54;
LAB_4154b14e:
        iVar4 = (iVar10 - iVar4) + iVar11;
        iVar11 = (local_70 - local_58) + (local_68 - local_50) / 2;
        break;
      case 0xcc:
        iVar11 = 0;
      case 0xde:
switchD_4154afda_caseD_de:
        iVar4 = ((iStack_6c + local_64) - local_54) + iVar11;
        iVar11 = ((local_70 + local_68) - local_50) - local_58;
        break;
      case 0xd4:
        iVar4 = 0;
        goto LAB_4154b18e;
      case 0xd6:
        iVar11 = 0;
        goto LAB_4154af78;
      case 0xd8:
        iVar4 = 0;
        goto LAB_4154b1b0;
      case 0xe0:
        iVar11 = -iVar11;
      case 0xe2:
        iVar4 = 0;
        break;
      case 0xe4:
      case 0xea:
switchD_4154afda_caseD_e4:
        iVar4 = -iVar11;
LAB_4154b18e:
        iVar11 = local_70 - local_58;
LAB_4154b194:
        iVar4 = ((iStack_6c - local_54) - local_4c) + iVar4;
        break;
      case 0xe6:
switchD_4154afda_caseD_e6:
        iVar11 = -iVar11;
        uVar12 = 0xe6;
LAB_4154af78:
        iVar10 = iStack_6c - local_54;
        iVar4 = local_4c;
        goto LAB_4154b14e;
      case 0xe8:
switchD_4154afda_caseD_e8:
        iVar4 = -iVar11;
        uVar12 = 0xe8;
LAB_4154b1b0:
        iVar11 = ((local_70 + local_68) - local_58) - local_50;
        goto LAB_4154b194;
      }
      local_58 = iVar11 + local_58;
      local_54 = iVar4 + local_54;
      local_30 = local_60;
      iStack_2c = iStack_5c;
      local_40 = local_58;
      if (local_70 <= local_58) {
        local_40 = local_70;
      }
      iStack_3c = iStack_6c;
      if (local_54 <= iStack_6c) {
        iStack_3c = local_54;
      }
      if (local_58 + local_50 < local_70 + local_68) {
        local_68 = (local_70 + local_68) - local_40;
      }
      else {
        local_68 = (local_58 + local_50) - local_40;
      }
      if (local_54 + local_4c < local_64 + iStack_6c) {
        local_64 = (local_64 + iStack_6c) - iStack_3c;
      }
      else {
        local_64 = (local_54 + local_4c) - iStack_3c;
      }
      iVar10 = *(int *)(param_1 + 0x3c);
      if ((bVar2 & 1) == 0) {
        *(int *)(iVar10 + iVar13 * 2) = iVar11 - local_78;
        iVar4 = iVar4 - local_74;
      }
      else {
        *(int *)(iVar10 + iVar13 * 2) = iVar11;
      }
      iVar11 = *(int *)(param_1 + 0x38);
      *(int *)(iVar10 + iVar13 * 2 + 4) = iVar4;
      *(undefined4 *)(iVar11 + iVar13) = 0;
      iVar13 = iVar13 + 4;
      local_9c = local_9c + 2;
      local_70 = local_40;
      iStack_6c = iStack_3c;
      local_38 = local_68;
      local_34 = local_64;
    } while ((iVar8 + iVar3) * 4 != iVar13);
    iVar8 = -1;
  } while( true );
}
