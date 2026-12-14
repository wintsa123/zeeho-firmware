// 功能：批量把 per-cpu 页列表归还 buddy：遍历 pcp 链表取出页，按 migratetype 调用 free_one_page 归还，更新 pcp 计数与每 zone 统计。
// 名称：free_pcppages_bulk
// 地址：0xc04658d8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void free_pcppages_bulk(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  int *piVar10;
  undefined4 *puVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  bool bVar16;

  iVar4 = *(int *)(param_1 + 0x38);
  if (_DAT_c08423cc != 0) {
    iVar14 = -_DAT_c08423cc;
    piVar1 = (int *)(*(int *)(param_1 + 0x18) + 0x68c);
    HintPreloadData(piVar1);
    do {
      ExclusiveAccess(piVar1);
      bVar16 = (bool)hasExclusiveAccess(piVar1);
    } while (!bVar16);
    *piVar1 = *piVar1 + iVar14;
    HintPreloadData(0xc08423cc);
    do {
      ExclusiveAccess(0xc08423cc);
      bVar16 = (bool)hasExclusiveAccess(0xc08423cc);
    } while (!bVar16);
    _DAT_c08423cc = _DAT_c08423cc + iVar14;
  }
  if (param_2 == 0) {
    return;
  }
  iVar14 = 0;
  iVar13 = 0;
  iVar15 = 1;
  do {
    do {
      bVar16 = iVar15 != 3;
      if (bVar16) {
        iVar7 = iVar13 * 8 + 0x14;
      }
      else {
        iVar7 = 0xc;
      }
      iVar14 = iVar14 + 1;
      piVar1 = (int *)(param_3 + iVar7);
      if (bVar16) {
        iVar13 = iVar15;
      }
      if (!bVar16) {
        iVar13 = 0;
      }
      iVar15 = iVar13 + 1;
    } while (piVar1 == *(int **)(param_3 + iVar7));
    if (iVar14 == 3) {
      iVar14 = param_2;
    }
    do {
      piVar10 = *(int **)(param_3 + iVar15 * 8 + 8);
      piVar2 = piVar10 + -5;
      iVar7 = *piVar10;
      piVar8 = (int *)piVar10[1];
      *(int **)(iVar7 + 4) = piVar8;
      *piVar8 = iVar7;
      *piVar10 = 0x100;
      piVar10[1] = 0x200;
      uVar3 = piVar10[-3];
      if (iVar4 != 0) {
        uVar3 = ((int)piVar2 - _DAT_c08424f8 >> 5) -
                ((&DAT_c0833edc)[(piVar10[-5] >> 0x1f) * -0xb8] & 0xfffffc00);
        uVar3 = *(uint *)((&DAT_c0833ed8)[(piVar10[-5] >> 0x1f) * -0xb8] + (uVar3 >> 0xd) * 4) >>
                ((uVar3 >> 10 & 7) * -4 + 0x1d & 0xff) & 7;
      }
      if ((piVar10[-2] == -1) &&
         (piVar10[-1] == 0 && ((piVar10[-5] & 0x18bce1U) == 0 && piVar10[-4] == 0))) {
        iVar5 = (int)piVar2 - _DAT_c08424f8;
        iVar7 = _DAT_c0842454;
        if (uVar3 != 5) {
          piVar8 = (int *)(param_1 + 0x2a0);
          HintPreloadData(piVar8);
          do {
            ExclusiveAccess(piVar8);
            bVar16 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar16);
          *piVar8 = *piVar8 + 1;
          HintPreloadData(0xc0842418);
          do {
            ExclusiveAccess(0xc0842418);
            iVar7 = _DAT_c0842418 + 1;
            bVar16 = (bool)hasExclusiveAccess(0xc0842418);
          } while (!bVar16);
          _DAT_c0842418 = iVar7;
          iVar7 = _DAT_c0842454;
          if (uVar3 == 4) {
            piVar8 = (int *)(param_1 + 0x2dc);
            HintPreloadData(piVar8);
            do {
              ExclusiveAccess(piVar8);
              bVar16 = (bool)hasExclusiveAccess(piVar8);
            } while (!bVar16);
            *piVar8 = *piVar8 + 1;
            HintPreloadData(0xc0842454);
            do {
              ExclusiveAccess(0xc0842454);
              bVar16 = (bool)hasExclusiveAccess(0xc0842454);
              iVar7 = _DAT_c0842454 + 1;
            } while (!bVar16);
          }
        }
        _DAT_c0842454 = iVar7;
        uVar9 = 0;
        uVar6 = iVar5 >> 5 & 0x7ff;
        while( true ) {
          uVar12 = 1 << (uVar9 & 0xff) ^ uVar6;
          piVar8 = piVar2 + (uVar12 - uVar6) * 8;
          if (((piVar8[3] != -0x80) || (piVar8[7] != uVar9)) ||
             (-(*piVar8 >> 0x1f) != -(*piVar2 >> 0x1f))) break;
          iVar7 = uVar9 * 0x34;
          uVar9 = uVar9 + 1;
          piVar2 = piVar2 + ((uVar12 & uVar6) - uVar6) * 8;
          piVar10 = (int *)piVar8[6];
          iVar5 = piVar8[5];
          *(int **)(iVar5 + 4) = piVar10;
          *piVar10 = iVar5;
          piVar8[5] = 0x100;
          piVar8[6] = 0x200;
          *(int *)(param_1 + 0x70 + iVar7) = *(int *)(param_1 + 0x70 + iVar7) + -1;
          piVar8[3] = -1;
          piVar8[7] = 0;
          if (uVar9 == 10) {
            iVar7 = 0x208;
            piVar2[7] = 10;
            piVar2[3] = -0x80;
            goto LAB_c04659cc;
          }
          uVar6 = uVar12 & uVar6;
        }
        piVar2[7] = uVar9;
        piVar2[3] = -0x80;
        if (uVar9 < 9) {
          uVar12 = uVar12 & uVar6;
          iVar7 = (1 << (uVar9 + 1 & 0xff) ^ uVar12) - uVar12;
          piVar8 = piVar2 + (uVar12 - uVar6) * 8;
          if (((piVar8[iVar7 * 8 + 3] != -0x80) || (uVar9 + 1 != piVar8[iVar7 * 8 + 7])) ||
             (-(piVar8[iVar7 * 8] >> 0x1f) != -(*piVar8 >> 0x1f))) goto LAB_c04659c6;
          iVar7 = uVar3 * 8 + uVar9 * 0x34 + param_1;
          puVar11 = *(undefined4 **)(iVar7 + 0x44);
          *(int **)(iVar7 + 0x44) = piVar2 + 5;
          piVar2[5] = uVar3 * 8 + 0x40 + uVar9 * 0x34 + param_1;
          piVar2[6] = (int)puVar11;
          *puVar11 = piVar2 + 5;
        }
        else {
LAB_c04659c6:
          iVar7 = uVar9 * 0x34;
LAB_c04659cc:
          iVar7 = iVar7 + uVar3 * 8 + 0x40;
          iVar5 = *(int *)(uVar9 * 0x34 + uVar3 * 8 + param_1 + 0x40);
          *(int **)(iVar5 + 4) = piVar2 + 5;
          piVar2[5] = iVar5;
          piVar2[6] = param_1 + iVar7;
          *(int **)(param_1 + iVar7) = piVar2 + 5;
        }
        iVar7 = uVar9 * 0x34 + param_1;
        *(int *)(iVar7 + 0x70) = *(int *)(iVar7 + 0x70) + 1;
      }
      else {
        free_pages_check_bad();
      }
      if (param_2 == 1) {
        return;
      }
      param_2 = param_2 + -1;
      iVar14 = iVar14 + -1;
    } while ((iVar14 != 0) && (piVar1 != (int *)*piVar1));
  } while( true );
}
