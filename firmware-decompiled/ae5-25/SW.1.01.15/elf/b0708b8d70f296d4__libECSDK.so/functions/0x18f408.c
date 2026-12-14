// 功能：实现 x_ParseElem：解析输入并执行相应处理流程；调用 ECSDK_MARKUP::CMarkup::x_ParseElem、operator_new__、memset、TokenPos::ParseNode、x_GetFreePos，使用字符串 "unended_start_tag"，并访问全局量 LAB_0018f4ee，根据条件分支处理。
// 名称：x_ParseElem
// 地址：0x18f408
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ECSDK_MARKUP::CMarkup::x_ParseElem(int, ECSDK_MARKUP::TokenPos&) */

uint __thiscall ECSDK_MARKUP::CMarkup::x_ParseElem(CMarkup *this,int param_1,TokenPos *param_2)

{
  ushort uVar1;
  undefined4 *puVar2;
  int iVar3;
  char *pcVar4;
  string *psVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  string *psVar9;
  uint uVar10;
  int iVar11;
  string *psVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  bool bVar20;
  string *local_fc;
  uint local_f8;
  undefined1 *local_dc [2];
  undefined1 auStack_d4 [16];
  NodePos aNStack_c4 [4];
  int local_c0;
  uint local_bc;
  uint local_b8;
  char *local_b4;
  uint local_b0;
  char local_ac [16];
  uint local_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  string *local_90;
  undefined4 local_8c;
  uint local_88;
  undefined1 auStack_84 [96];

  iVar11 = (param_1 >> 0x10) * 4;
  iVar13 = (param_1 & 0xffffU) * 0x20;
  local_9c = 0;
  local_8c = 0;
  local_98 = 0;
  uStack_94 = 0;
  uVar1 = *(ushort *)(*(int *)(**(int **)(this + 0x5c) + (param_1 >> 0x10) * 4) + iVar13 + 0xc);
  puVar2 = operator_new__(400);
  local_fc = (string *)(puVar2 + 2);
  *puVar2 = 0x38;
  puVar2[1] = 7;
  psVar5 = local_fc;
  do {
    *(undefined4 *)(psVar5 + 4) = 0;
    psVar5[8] = (string)0x0;
    *(undefined4 *)(psVar5 + 0x2c) = 0xffffffff;
    *(string **)psVar5 = psVar5 + 8;
    *(undefined4 *)(psVar5 + 0x18) = 1;
    *(undefined4 *)(psVar5 + 0x1c) = 1;
    *(undefined4 *)(psVar5 + 0x24) = 0;
    *(undefined4 *)(psVar5 + 0x28) = 0;
    *(undefined4 *)(psVar5 + 0x30) = 0;
    *(undefined4 *)(psVar5 + 0x34) = 0;
    psVar5 = psVar5 + 0x38;
  } while (psVar5 != (string *)(puVar2 + 100));
  puVar2[8] = 1;
  puVar2[9] = 1;
  puVar2[0xd] = 0xffffffff;
  puVar2[0xb] = 0;
  puVar2[0xc] = 0;
  puVar2[0xe] = 0;
  puVar2[0xf] = 0;
  local_88 = 7;
  local_f8 = 0;
  local_90 = local_fc;
  memset(auStack_84,0,0x5c);
  local_b0 = 0;
  local_ac[0] = '\0';
  *(undefined4 *)(param_2 + 8) = 0;
  local_b4 = local_ac;
  do {
    while( true ) {
      while( true ) {
        iVar3 = TokenPos::ParseNode(param_2,aNStack_c4);
        uVar14 = local_9c;
        iVar7 = param_1 >> 0x10;
        if (iVar3 != 1) break;
        uVar14 = x_GetFreePos(this);
        iVar3 = **(int **)(this + 0x5c);
        iVar17 = (uVar14 & 0xffff) * 0x20;
        if (local_f8 == 0) {
          local_f8 = uVar14;
        }
        iVar19 = *(int *)(iVar3 + ((int)uVar14 >> 0x10) * 4);
        iVar8 = *(int *)(iVar3 + iVar7 * 4) + (param_1 & 0xffffU) * 0x20;
        iVar7 = iVar19 + iVar17;
        *(int *)(iVar7 + 0x10) = param_1;
        uVar10 = *(uint *)(iVar8 + 0x14);
        *(undefined4 *)(iVar7 + 0x18) = 0;
        if (uVar10 == 0) {
          *(uint *)(iVar8 + 0x14) = uVar14;
          uVar15 = 0x80000;
          *(uint *)(iVar7 + 0x1c) = uVar14;
        }
        else {
          uVar15 = 0;
          iVar8 = *(int *)(iVar3 + ((int)uVar10 >> 0x10) * 4) + (uVar10 & 0xffff) * 0x20;
          uVar10 = *(uint *)(iVar8 + 0x1c);
          *(uint *)(*(int *)(iVar3 + ((int)uVar10 >> 0x10) * 4) + (uVar10 & 0xffff) * 0x20 + 0x18) =
               uVar14;
          *(uint *)(iVar7 + 0x1c) = uVar10;
          *(uint *)(iVar8 + 0x1c) = uVar14;
        }
        *(undefined4 *)(iVar7 + 0x14) = 0;
        *(uint *)(iVar7 + 0xc) = local_9c + uVar1 | uVar15;
        *(int *)(iVar19 + iVar17) = local_c0;
        *(uint *)(iVar7 + 8) = *(uint *)(iVar7 + 8) & 0xffc00000 | local_bc & 0x3fffff;
        if ((local_b8 & 0x10000) == 0) {
          iVar3 = *(int *)param_2;
          uVar10 = local_9c + 1;
          iVar17 = *(int *)(param_2 + 4);
          iVar7 = *(int *)(param_2 + 0xc);
          local_9c = uVar10;
          if (uVar10 == local_88) {
            uVar15 = uVar10 * 2;
            if (uVar15 < 0x2492493) {
              uVar6 = uVar10 * 0x70 + 8;
            }
            else {
              uVar6 = 0xffffffff;
            }
            puVar2 = operator_new__(uVar6);
            *puVar2 = 0x38;
            puVar2[1] = uVar15;
            psVar5 = (string *)(puVar2 + 2);
            if (-1 < (int)(uVar15 - 1)) {
              iVar19 = uVar15 - 1;
              psVar9 = psVar5;
              do {
                *(string **)psVar9 = psVar9 + 8;
                bVar20 = iVar19 != 0;
                *(undefined4 *)(psVar9 + 4) = 0;
                psVar9[8] = (string)0x0;
                *(undefined4 *)(psVar9 + 0x18) = 1;
                *(undefined4 *)(psVar9 + 0x1c) = 1;
                *(undefined4 *)(psVar9 + 0x24) = 0;
                *(undefined4 *)(psVar9 + 0x28) = 0;
                *(undefined4 *)(psVar9 + 0x2c) = 0xffffffff;
                *(undefined4 *)(psVar9 + 0x30) = 0;
                *(undefined4 *)(psVar9 + 0x34) = 0;
                psVar9 = psVar9 + 0x38;
                iVar19 = iVar19 + -1;
              } while (bVar20);
            }
            if (0 < (int)uVar10) {
              uVar6 = 0;
              psVar9 = psVar5;
              psVar12 = local_fc;
              do {
                std::__cxx11::string::_M_assign(psVar9,psVar12);
                uVar6 = uVar6 + 1;
                *(undefined4 *)(psVar9 + 0x18) = *(undefined4 *)(psVar12 + 0x18);
                *(undefined4 *)(psVar9 + 0x1c) = *(undefined4 *)(psVar12 + 0x1c);
                *(undefined4 *)(psVar9 + 0x20) = *(undefined4 *)(psVar12 + 0x20);
                *(undefined4 *)(psVar9 + 0x24) = *(undefined4 *)(psVar12 + 0x24);
                *(undefined4 *)(psVar9 + 0x28) = *(undefined4 *)(psVar12 + 0x28);
                *(undefined4 *)(psVar9 + 0x2c) = *(undefined4 *)(psVar12 + 0x2c);
                *(undefined4 *)(psVar9 + 0x30) = *(undefined4 *)(psVar12 + 0x30);
                *(undefined4 *)(psVar9 + 0x34) = *(undefined4 *)(psVar12 + 0x34);
                psVar9 = psVar9 + 0x38;
                psVar12 = psVar12 + 0x38;
              } while (uVar10 != uVar6);
            }
            if (local_fc != (string *)0x0) {
              psVar9 = local_fc + *(int *)(local_fc + -4) * 0x38;
              if (psVar9 != local_fc) {
                psVar12 = psVar9 + -0x30;
                do {
                  psVar9 = psVar9 + -0x38;
                  if (*(string **)(psVar12 + -8) != psVar12) {
                    operator_delete(*(string **)(psVar12 + -8));
                  }
                  psVar12 = psVar12 + -0x38;
                } while (psVar9 != local_fc);
              }
              operator_delete__(local_fc + -8);
            }
            local_fc = psVar5;
            local_90 = psVar5;
            local_88 = uVar15;
          }
          std::__cxx11::string::_M_replace
                    (local_fc + uVar10 * 0x38,0,*(uint *)(local_fc + uVar10 * 0x38 + 4),
                     (char *)(iVar7 + iVar3),(iVar17 - iVar3) + 1);
          param_1 = uVar14;
        }
        else {
          *(uint *)(iVar7 + 4) = local_bc;
          *(ushort *)(iVar7 + 10) = *(ushort *)(iVar7 + 10) & 0x3f;
        }
      }
      if (iVar3 == 0) break;
      if (iVar3 == -1) {
        iVar3 = *(int *)(**(int **)(this + 0x5c) + iVar11) + iVar13;
        iVar7 = *(int *)(**(int **)(this + 0x5c) + iVar7 * 4) + (param_1 & 0xffffU) * 0x20;
        *(uint *)(iVar3 + 0xc) = *(uint *)(iVar3 + 0xc) | 0x800000;
        *(uint *)(iVar7 + 0xc) = *(uint *)(iVar7 + 0xc) | 0x200000;
        std::__cxx11::string::_M_append((string *)(this + 0x18),local_b4,local_b0);
      }
      else if (iVar3 == -2) {
        uVar15 = 0;
LAB_0018f4ee:
        if ((int)uVar15 < (int)uVar14) {
          iVar17 = **(int **)(this + 0x5c);
          psVar5 = local_fc + uVar14 * 0x38;
          iVar7 = *(int *)(iVar17 + iVar11) + iVar13;
          *(uint *)(iVar7 + 0xc) = *(uint *)(iVar7 + 0xc) | 0x800000;
          uVar10 = param_1;
          while( true ) {
            iVar7 = *(int *)(iVar17 + ((int)uVar10 >> 0x10) * 4);
            puVar2 = (undefined4 *)(iVar7 + (uVar10 & 0xffff) * 0x20);
            uVar16 = puVar2[3];
            uVar6 = puVar2[5];
            puVar2[5] = 0;
            *(ushort *)((int)puVar2 + 10) = *(ushort *)((int)puVar2 + 10) & 0x3f;
            uVar18 = uVar16 | 0x100000;
            puVar2[3] = uVar18;
            param_1 = puVar2[4];
            puVar2[1] = puVar2[2] & 0x3fffff;
            if ((uVar16 & 0x200000) != 0) {
              puVar2[3] = uVar18 ^ 0x200000;
              iVar19 = *(int *)(iVar17 + (param_1 >> 0x10) * 4) + (param_1 & 0xffffU) * 0x20;
              *(uint *)(iVar19 + 0xc) = *(uint *)(iVar19 + 0xc) | 0x200000;
            }
            while (uVar16 = uVar6, uVar16 != 0) {
              iVar19 = *(int *)(iVar17 + ((int)uVar16 >> 0x10) * 4);
              iVar8 = iVar19 + (uVar16 & 0xffff) * 0x20;
              *(uint *)(iVar8 + 0x1c) = uVar10;
              *(int *)(iVar8 + 0x10) = param_1;
              *(uint *)(iVar7 + (uVar10 & 0xffff) * 0x20 + 0x18) = uVar16;
              iVar7 = iVar19;
              uVar10 = uVar16;
              uVar6 = *(uint *)(iVar8 + 0x18);
            }
            if (iVar3 == 0) {
              iVar7 = *(int *)param_2 + -1;
            }
            else {
              iVar7 = *(int *)(this + 4);
            }
            x_AddResult(this + 0x18,"unended_start_tag",*(undefined4 *)psVar5,0,*puVar2,iVar7);
            uVar14 = uVar14 - 1;
            psVar5 = psVar5 + -0x38;
            local_9c = uVar14;
            if (uVar14 == uVar15) break;
            iVar17 = **(int **)(this + 0x5c);
            uVar10 = param_1;
          }
        }
        else {
          uVar15 = uVar14;
        }
        if (iVar3 == -2) {
          if (local_b4 != local_ac) {
            operator_delete(local_b4);
          }
          if (local_fc != (string *)0x0) {
            psVar5 = local_fc + *(int *)(local_fc + -4) * 0x38;
            if (psVar5 != local_fc) {
              psVar9 = psVar5 + -0x30;
              do {
                psVar5 = psVar5 + -0x38;
                if (*(string **)(psVar9 + -8) != psVar9) {
                  operator_delete(*(string **)(psVar9 + -8));
                }
                psVar9 = psVar9 + -0x38;
              } while (psVar5 != local_fc);
            }
            operator_delete__(local_fc + -8);
          }
          return local_f8;
        }
        local_9c = uVar15 - 1;
        param_1 = *(uint *)(*(int *)(**(int **)(this + 0x5c) + (param_1 >> 0x10) * 4) +
                            (param_1 & 0xffffU) * 0x20 + 0x10);
      }
    }
    if (local_9c == 0) {
      iVar17 = **(int **)(this + 0x5c);
    }
    else {
      psVar5 = local_fc + local_9c * 0x38;
      uVar10 = param_1;
      uVar15 = local_9c;
      do {
        uVar6 = uVar15 - 1;
        pcVar4 = *(char **)psVar5;
        iVar19 = (*(int *)(param_2 + 4) - *(int *)param_2) + 1;
        iVar17 = x_StrNCmp((char *)(*(int *)param_2 + *(int *)(param_2 + 0xc)),pcVar4,iVar19,
                           *(uint *)(param_2 + 0x10) & 8);
        if ((iVar17 == 0) &&
           ((uVar16 = (uint)(byte)pcVar4[iVar19], uVar16 == 0 ||
            ((uVar16 - 0x20 < 0x3e && ((&DAT_002ca5a0)[uVar16] != '\0')))))) {
          iVar19 = (uVar10 & 0xffff) * 0x20;
          iVar7 = *(int *)(**(int **)(this + 0x5c) + ((int)uVar10 >> 0x10) * 4);
          iVar17 = iVar7 + iVar19;
          *(uint *)(iVar17 + 4) = (local_c0 - *(int *)(iVar7 + iVar19)) + local_bc;
          *(ushort *)(iVar17 + 10) =
               *(ushort *)(iVar17 + 10) & 0x3f | (ushort)((local_bc & 0x3ff) << 6);
          goto LAB_0018f4ee;
        }
        psVar5 = psVar5 + -0x38;
        iVar17 = **(int **)(this + 0x5c);
        uVar10 = *(uint *)(*(int *)(iVar17 + ((int)uVar10 >> 0x10) * 4) + (uVar10 & 0xffff) * 0x20 +
                          0x10);
        uVar15 = uVar6;
      } while (uVar6 != 0);
    }
    iVar3 = *(int *)(param_2 + 0xc);
    iVar7 = *(int *)(iVar17 + iVar7 * 4) + (param_1 & 0xffffU) * 0x20;
    iVar17 = *(int *)(iVar17 + iVar11) + iVar13;
    *(uint *)(iVar17 + 0xc) = *(uint *)(iVar17 + 0xc) | 0x800000;
    *(uint *)(iVar7 + 0xc) = *(uint *)(iVar7 + 0xc) | 0x200000;
    iVar3 = iVar3 + *(int *)param_2;
    local_dc[0] = auStack_d4;
    FUN_00188f14(local_dc,iVar3,iVar3 + (*(int *)(param_2 + 4) - *(int *)param_2) + 1);
    x_AddResult(this + 0x18,"lone_end_tag",local_dc[0],0,local_c0,0xffffffff);
    if (local_dc[0] != auStack_d4) {
      operator_delete(local_dc[0]);
    }
  } while( true );
}
