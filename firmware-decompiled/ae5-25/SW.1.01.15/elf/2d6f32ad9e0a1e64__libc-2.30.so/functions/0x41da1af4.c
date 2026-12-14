// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41e2f064、CARRY4、software_udf、FUN_41da15b8、FUN_41da2dd0，操作全局量 LAB_41da1e94、LAB_41da1efa，根据条件分支处理，包含循环遍历。
// 名称：FUN_41da1af4
// 地址：0x41da1af4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int FUN_41da1af4(int param_1,int param_2,uint *param_3,int param_4,uint *param_5,int param_6)

{
  code *pcVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  uint *puVar11;
  uint *puVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  bool bVar17;
  undefined8 uVar18;
  uint *local_4c;
  uint *local_48;
  uint local_44;
  int local_34;

  if (param_6 == 1) {
    uVar9 = *param_5;
    uVar7 = param_3[param_4 + 0x3fffffff];
    if (uVar7 < uVar9) {
      local_34 = 0;
    }
    else {
      local_34 = param_6;
      uVar7 = uVar7 - uVar9;
    }
    puVar8 = (uint *)(param_2 * 4 + param_1);
    if (1 < param_4) {
      puVar12 = param_3 + param_4 + -1;
      puVar11 = puVar8 + param_4 + -1;
      do {
        while( true ) {
          uVar18 = FUN_41e2f064(uVar7,uVar9 >> 0x10);
          iVar4 = (int)uVar18;
          puVar12 = puVar12 + -1;
          uVar3 = *puVar12;
          uVar10 = uVar3 >> 0x10 | (int)((ulonglong)uVar18 >> 0x20) << 0x10;
          uVar7 = (uVar9 & 0xffff) * iVar4;
          iVar6 = iVar4;
          if (uVar10 < uVar7) {
            bVar17 = CARRY4(uVar9,uVar10);
            uVar10 = uVar9 + uVar10;
            iVar6 = iVar4 + -1;
            if (!(uVar7 <= uVar10 || bVar17)) {
              iVar6 = iVar4 + -2;
              uVar10 = uVar10 + uVar9;
            }
          }
          uVar18 = FUN_41e2f064(uVar10 - uVar7,uVar9 >> 0x10);
          uVar5 = (uint)uVar18;
          uVar14 = (uVar9 & 0xffff) * uVar5;
          uVar7 = uVar3 & 0xffff | (int)((ulonglong)uVar18 >> 0x20) << 0x10;
          uVar10 = uVar5;
          if (uVar7 < uVar14) break;
LAB_41da1e94:
          uVar7 = uVar7 - uVar14;
          puVar11 = puVar11 + -1;
          *puVar11 = uVar10 | iVar6 << 0x10;
          if (param_3 == puVar12) goto LAB_41da1efa;
        }
        bVar17 = CARRY4(uVar9,uVar7);
        uVar7 = uVar9 + uVar7;
        uVar10 = uVar5 - 1;
        if (uVar14 <= uVar7 || bVar17) goto LAB_41da1e94;
        uVar7 = (uVar7 + uVar9) - uVar14;
        puVar11 = puVar11 + -1;
        *puVar11 = uVar5 - 2 | iVar6 << 0x10;
      } while (param_3 != puVar12);
    }
LAB_41da1efa:
    if (0 < param_2) {
      puVar11 = puVar8 + -param_2;
      do {
        uVar18 = FUN_41e2f064(uVar7,uVar9 >> 0x10);
        iVar13 = (int)((ulonglong)uVar18 >> 0x20);
        iVar4 = (int)uVar18;
        uVar10 = iVar13 * 0x10000;
        uVar7 = (uVar9 & 0xffff) * iVar4;
        iVar6 = iVar4;
        if ((uint)(iVar13 * 0x10000) < uVar7) {
          bVar17 = CARRY4(uVar9,uVar10);
          uVar10 = uVar9 + uVar10;
          iVar6 = iVar4 + -1;
          if (!(uVar7 <= uVar10 || bVar17)) {
            iVar6 = iVar4 + -2;
            uVar10 = uVar10 + uVar9;
          }
        }
        uVar18 = FUN_41e2f064(uVar10 - uVar7,uVar9 >> 0x10);
        iVar4 = (int)((ulonglong)uVar18 >> 0x20);
        uVar3 = (uint)uVar18;
        uVar5 = (uVar9 & 0xffff) * uVar3;
        uVar7 = iVar4 * 0x10000;
        uVar10 = uVar3;
        if ((uint)(iVar4 * 0x10000) < uVar5) {
          bVar17 = CARRY4(uVar9,uVar7);
          uVar7 = uVar9 + uVar7;
          uVar10 = uVar3 - 1;
          if (uVar7 < uVar5 && !bVar17) {
            uVar10 = uVar3 - 2;
            uVar7 = uVar7 + uVar9;
          }
        }
        puVar8 = puVar8 + -1;
        *puVar8 = uVar10 | iVar6 << 0x10;
        uVar7 = uVar7 - uVar5;
      } while (puVar11 != puVar8);
    }
    *param_3 = uVar7;
  }
  else {
    if (param_6 == 2) {
      puVar8 = param_3 + param_4 + 0x3ffffffe;
      uVar10 = param_5[1];
      uVar9 = param_3[param_4 + 0x3ffffffe];
      uVar7 = puVar8[1];
      uVar3 = *param_5;
      if (uVar7 < uVar10) {
        local_34 = 0;
      }
      else if (uVar9 < uVar3 && uVar7 <= uVar10) {
        local_34 = 0;
      }
      else {
        local_34 = 1;
        bVar17 = uVar9 < uVar3;
        uVar9 = uVar9 - uVar3;
        uVar7 = (uVar7 - uVar10) - (uint)bVar17;
      }
      iVar6 = param_4 + param_2 + -3;
      if (-1 < iVar6) {
        do {
          while( true ) {
            if (iVar6 < param_2) {
              uVar5 = 0;
              *puVar8 = 0;
            }
            else {
              uVar5 = puVar8[-1];
              puVar8 = puVar8 + -1;
            }
            if (uVar10 == uVar7) break;
            uVar18 = FUN_41e2f064(uVar7,uVar10 >> 0x10);
            iVar13 = (int)uVar18;
            uVar14 = uVar9 >> 0x10 | (int)((ulonglong)uVar18 >> 0x20) << 0x10;
            uVar7 = iVar13 * (uVar10 & 0xffff);
            iVar4 = iVar13;
            if (uVar14 < uVar7) {
              bVar17 = CARRY4(uVar10,uVar14);
              uVar14 = uVar10 + uVar14;
              iVar4 = iVar13 + -1;
              if (uVar14 < uVar7 && !bVar17) {
                iVar4 = iVar13 + -2;
                uVar14 = uVar14 + uVar10;
              }
            }
            uVar18 = FUN_41e2f064(uVar14 - uVar7,uVar10 >> 0x10);
            uVar16 = (uint)uVar18;
            uVar15 = uVar16 * (uVar10 & 0xffff);
            uVar7 = uVar9 & 0xffff | (int)((ulonglong)uVar18 >> 0x20) << 0x10;
            uVar14 = uVar16;
            if (uVar7 < uVar15) {
              bVar17 = CARRY4(uVar10,uVar7);
              uVar7 = uVar10 + uVar7;
              uVar14 = uVar16 - 1;
              if (uVar7 < uVar15 && !bVar17) {
                uVar14 = uVar16 - 2;
                uVar7 = uVar7 + uVar10;
              }
            }
            uVar14 = uVar14 | iVar4 << 0x10;
            uVar7 = uVar7 - uVar15;
            lVar2 = (ulonglong)uVar3 * (ulonglong)uVar14;
LAB_41da1dbe:
            do {
              uVar16 = (uint)((ulonglong)lVar2 >> 0x20);
              uVar9 = (uint)lVar2;
              if ((uVar16 <= uVar7) && (uVar9 <= uVar5 || uVar16 != uVar7)) break;
              lVar2 = CONCAT44(uVar16 - (uVar9 < uVar3),uVar9 - uVar3);
              bVar17 = CARRY4(uVar7,uVar10);
              uVar7 = uVar7 + uVar10;
              uVar14 = uVar14 - 1;
            } while (!bVar17);
            uVar9 = uVar5 - (uint)lVar2;
            uVar7 = (uVar7 - (int)((ulonglong)lVar2 >> 0x20)) - (uint)(uVar5 < (uint)lVar2);
            *(uint *)(param_1 + iVar6 * 4) = uVar14;
            bVar17 = iVar6 == 0;
            iVar6 = iVar6 + -1;
            if (bVar17) goto LAB_41da1dfe;
          }
          uVar7 = uVar9 + uVar10;
          if (!CARRY4(uVar9,uVar10)) {
            if (uVar3 == 0) {
              iVar4 = 0;
            }
            else {
              iVar4 = uVar3 - 1;
            }
            lVar2 = CONCAT44(iVar4,-uVar3);
            uVar14 = 0xffffffff;
            goto LAB_41da1dbe;
          }
          *(undefined4 *)(param_1 + iVar6 * 4) = 0xffffffff;
          uVar9 = uVar5 + uVar3;
          uVar7 = (uVar7 - uVar3) + (uint)CARRY4(uVar5,uVar3);
          bVar17 = iVar6 != 0;
          iVar6 = iVar6 + -1;
        } while (bVar17);
      }
LAB_41da1dfe:
      *puVar8 = uVar9;
      puVar8[1] = uVar7;
      return local_34;
    }
    if (param_6 == 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0x41da1ca8);
      (*pcVar1)();
    }
    iVar6 = param_6 + 0x3fffffff;
    param_3 = param_3 + (param_4 - param_6);
    uVar9 = param_5[iVar6];
    uVar7 = param_3[iVar6];
    uVar10 = param_5[param_6 + 0x3ffffffe];
    if (uVar7 < uVar9) {
      local_34 = 0;
    }
    else if ((uVar9 < uVar7) || (iVar4 = FUN_41da15b8(param_3,param_5,param_6 + -1), -1 < iVar4)) {
      FUN_41da2dd0(param_3,param_3,param_5,param_6);
      local_34 = 1;
      uVar7 = param_3[iVar6];
    }
    else {
      local_34 = 0;
    }
    iVar4 = (param_4 + param_2) - param_6;
    iVar13 = iVar4 + -1;
    if (-1 < iVar13) {
      local_48 = (uint *)(param_1 + iVar4 * 4);
      do {
        if (iVar13 < param_2) {
          local_44 = param_3[iVar6];
          if (0 < param_6) {
            puVar8 = param_3 + param_6 + 0x40000000;
            do {
              puVar11 = puVar8 + -1;
              *puVar8 = puVar8[-1];
              puVar8 = puVar11;
            } while (param_3 != puVar11);
          }
          *param_3 = 0;
        }
        else {
          local_44 = param_3[iVar6];
          param_3 = param_3 + -1;
        }
        local_4c = param_3 + iVar6;
        if (uVar9 == uVar7) {
          uVar7 = 0xffffffff;
        }
        else {
          uVar18 = FUN_41e2f064(uVar7,uVar9 >> 0x10);
          iVar4 = (int)uVar18;
          uVar5 = *local_4c;
          uVar7 = iVar4 * (uVar9 & 0xffff);
          uVar3 = uVar5 >> 0x10 | (int)((ulonglong)uVar18 >> 0x20) << 0x10;
          if (uVar3 < uVar7) {
            bVar17 = CARRY4(uVar9,uVar3);
            uVar3 = uVar9 + uVar3;
            if (uVar3 < uVar7 && !bVar17) {
              iVar4 = iVar4 + -2;
              uVar3 = uVar3 + uVar9;
            }
            else {
              iVar4 = iVar4 + -1;
            }
          }
          uVar18 = FUN_41e2f064(uVar3 - uVar7,uVar9 >> 0x10);
          uVar7 = (uint)uVar18;
          uVar14 = uVar7 * (uVar9 & 0xffff);
          uVar3 = uVar5 & 0xffff | (int)((ulonglong)uVar18 >> 0x20) << 0x10;
          if (uVar3 < uVar14) {
            bVar17 = CARRY4(uVar9,uVar3);
            uVar3 = uVar9 + uVar3;
            if (uVar3 < uVar14 && !bVar17) {
              uVar7 = uVar7 - 2;
              uVar3 = uVar3 + uVar9;
            }
            else {
              uVar7 = uVar7 - 1;
            }
          }
          uVar7 = uVar7 | iVar4 << 0x10;
          uVar3 = uVar3 - uVar14;
          lVar2 = (ulonglong)uVar10 * (ulonglong)uVar7;
          while( true ) {
            uVar5 = (uint)((ulonglong)lVar2 >> 0x20);
            uVar14 = (uint)lVar2;
            if ((uVar5 <= uVar3) && ((uVar5 != uVar3 || (uVar14 <= param_3[param_6 + 0x3ffffffe]))))
            break;
            bVar17 = CARRY4(uVar3,uVar9);
            uVar3 = uVar3 + uVar9;
            uVar7 = uVar7 - 1;
            if (bVar17) break;
            if (uVar14 < uVar10) {
              uVar5 = uVar5 - 1;
            }
            lVar2 = CONCAT44(uVar5,uVar14 - uVar10);
          }
        }
        uVar3 = FUN_41da2e40(param_3,param_5,param_6,uVar7);
        if (local_44 != uVar3) {
          FUN_41da1510(param_3,param_3,param_5,param_6);
          uVar7 = uVar7 - 1;
        }
        iVar13 = iVar13 + -1;
        local_48 = local_48 + -1;
        *local_48 = uVar7;
        uVar7 = *local_4c;
      } while (iVar13 != -1);
    }
  }
  return local_34;
}
