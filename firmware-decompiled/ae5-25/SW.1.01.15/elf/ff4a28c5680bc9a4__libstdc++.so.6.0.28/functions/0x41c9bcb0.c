// 功能：实现 __gxx_personality_v0：中止执行流程或报告断言失败；调用 _Unwind_VRS_Set、abort、_Unwind_GetLanguageSpecificData、FUN_41c9bc24、FUN_41c9bbdc，操作全局量 LAB_41c9be4c、LAB_41c9bd0a，按多分支选择处理路径，包含循环遍历。
// 名称：__gxx_personality_v0
// 地址：0x41c9bcb0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

undefined4 __gxx_personality_v0(uint param_1,undefined1 *param_2,undefined4 param_3)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  byte *pbVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  byte *pbVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  undefined1 *puVar15;
  uint uVar16;
  int *piVar17;
  undefined1 *puVar18;
  int iVar19;
  undefined1 **local_68;
  uint local_64;
  int local_60;
  undefined1 *local_50;
  int local_4c;
  int local_48;
  undefined1 *local_44;
  undefined1 *local_40;
  int local_3c;
  undefined1 *local_38;
  int local_34;
  byte *local_30;
  byte local_2c;
  undefined1 local_2b;

  uVar14 = param_1 & 3;
  local_50 = (undefined1 *)0x0;
  if (uVar14 == 1) {
    puVar5 = (undefined1 *)0x0;
    if ((param_1 & 8) == 0) goto LAB_41c9be4c;
    local_64 = param_1 & 8 | 2;
    local_40 = param_2;
    _Unwind_VRS_Set(param_3,0,0xc,0,&local_40);
    goto LAB_41c9bd0a;
  }
  if (uVar14 != 2) {
    if (uVar14 != 0) {
switchD_41c9c06c_caseD_1:
                    /* WARNING: Subroutine does not return */
      abort();
    }
    if (-1 < (int)(param_1 << 0x1c)) {
      local_64 = 1;
      do {
        local_68 = &local_40;
        local_40 = param_2;
        _Unwind_VRS_Set(param_3,0,0xc,0,local_68);
LAB_41c9bd0a:
        local_68 = &local_40;
        local_60 = _Unwind_GetLanguageSpecificData(param_3);
        if (local_60 == 0) break;
        pbVar4 = (byte *)FUN_41c9bc24(param_3,local_60,local_68);
        puVar5 = (undefined1 *)FUN_41c9bbdc(local_2c,param_3);
        local_38 = puVar5;
        _Unwind_VRS_Get(param_3,0,0xf,0,&local_44);
        puVar18 = (undefined1 *)(((uint)local_44 & 0xfffffffe) - 1);
        if (pbVar4 < local_30) {
          do {
            uVar2 = local_2b;
            puVar5 = (undefined1 *)0x0;
            uVar6 = FUN_41c9bbdc(local_2b);
            uVar6 = FUN_41c9bb14(uVar2,uVar6,pbVar4,&local_4c);
            uVar2 = local_2b;
            uVar7 = FUN_41c9bbdc(local_2b,0);
            uVar6 = FUN_41c9bb14(uVar2,uVar7,uVar6,&local_48);
            uVar2 = local_2b;
            uVar7 = FUN_41c9bbdc(local_2b,0);
            pbVar8 = (byte *)FUN_41c9bb14(uVar2,uVar7,uVar6,&local_44);
            uVar14 = 0;
            do {
              pbVar4 = pbVar8 + 1;
              bVar1 = *pbVar8;
              uVar12 = uVar14 & 0xff;
              uVar14 = uVar14 + 7;
              puVar5 = (undefined1 *)((uint)puVar5 | (bVar1 & 0x7f) << uVar12);
              pbVar8 = pbVar4;
            } while ((int)((uint)bVar1 << 0x18) < 0);
            if (puVar18 < local_40 + local_4c) break;
            if (puVar18 < local_40 + local_4c + local_48) {
              if (local_44 == (undefined1 *)0x0) goto LAB_41c9bcce;
              puVar18 = local_44 + local_3c;
              if (puVar5 == (undefined1 *)0x0) {
                if ((puVar18 == (undefined1 *)0x0) || ((int)(local_64 << 0x1f) < 0))
                goto LAB_41c9bcce;
              }
              else {
                local_30 = local_30 + (int)(puVar5 + -1);
                if (puVar18 == (undefined1 *)0x0) goto LAB_41c9bcce;
                if (local_30 != (byte *)0x0) {
                  uVar14 = local_64 & 8;
                  if (uVar14 == 0) {
                    if (param_2[7] == '\x01') {
                      local_50 = *(undefined1 **)(param_2 + -0x20);
                    }
                    else {
                      local_50 = param_2 + 0x58;
                    }
                  }
                  else {
                    *param_2 = 0x47;
                    param_2[1] = 0x4e;
                    param_2[2] = 0x55;
                    param_2[3] = 0x43;
                    param_2[4] = 0x46;
                    param_2[5] = 0x4f;
                    param_2[6] = 0x52;
                    param_2[7] = 0;
                  }
                  puVar5 = (undefined1 *)0x0;
                  goto LAB_41c9bfc6;
                }
                if ((local_64 & 1) != 0) goto LAB_41c9bcce;
                if (-1 < (int)(local_64 << 0x1c)) goto LAB_41c9c126;
              }
              puVar15 = (undefined1 *)0x0;
              iVar3 = 2;
              goto LAB_41c9bea0;
            }
          } while (pbVar4 < local_30);
        }
        if ((int)(local_64 << 0x1f) < 0) {
          puVar15 = (undefined1 *)0x0;
          puVar18 = (undefined1 *)0x0;
          goto LAB_41c9bddc;
        }
        if ((int)(local_64 << 0x1c) < 0) {
                    /* WARNING: Subroutine does not return */
          std::terminate();
        }
        while( true ) {
          __cxa_call_terminate(param_2);
LAB_41c9be4c:
          puVar18 = *(undefined1 **)(param_2 + 0x20);
          _Unwind_VRS_Get(param_3,puVar5,0xd,puVar5,&local_40);
          if (puVar18 != local_40) break;
          local_40 = param_2;
          _Unwind_VRS_Set(param_3,puVar5,0xc,puVar5,&local_40);
          puVar18 = *(undefined1 **)(param_2 + 0x30);
          puVar5 = param_2;
          if (puVar18 != (undefined1 *)0x0) {
            local_60 = *(int *)(param_2 + 0x2c);
            puVar15 = *(undefined1 **)(param_2 + 0x28);
LAB_41c9be9a:
            if (-1 < (int)puVar15) {
LAB_41c9be9e:
              iVar3 = 3;
              goto LAB_41c9bea0;
            }
            iVar19 = 0x3fffffff - (int)puVar15;
            goto LAB_41c9bf36;
          }
        }
        local_64 = 2;
      } while( true );
    }
  }
LAB_41c9bcce:
  iVar3 = __gnu_unwind_frame(param_2,param_3);
  if (iVar3 == 0) {
    return 8;
  }
  return 9;
LAB_41c9bfc6:
  puVar15 = (undefined1 *)0x0;
  uVar12 = 0;
  do {
    pbVar4 = local_30 + 1;
    uVar9 = (uint)*local_30;
    uVar16 = uVar12 & 0xff;
    uVar12 = uVar12 + 7;
    puVar15 = (undefined1 *)((uint)puVar15 | (uVar9 & 0x7f) << uVar16);
    local_30 = pbVar4;
  } while ((int)(uVar9 << 0x18) < 0);
  if ((uVar12 < 0x20) && ((int)(uVar9 << 0x19) < 0)) {
    puVar15 = (undefined1 *)((uint)puVar15 | -(1 << (uVar12 & 0xff)));
  }
  uVar16 = 0;
  uVar12 = 0;
  pbVar8 = pbVar4;
  do {
    uVar10 = (uint)*pbVar8;
    uVar9 = uVar12 & 0xff;
    uVar12 = uVar12 + 7;
    uVar16 = uVar16 | (uVar10 & 0x7f) << uVar9;
    pbVar8 = pbVar8 + 1;
  } while ((int)(uVar10 << 0x18) < 0);
  if ((uVar12 < 0x20) && ((int)(uVar10 << 0x19) < 0)) {
    uVar16 = uVar16 | -(1 << (uVar12 & 0xff));
  }
  if (puVar15 == (undefined1 *)0x0) {
    puVar5 = (undefined1 *)0x1;
  }
  else {
    if (0 < (int)puVar15) {
      uVar12 = (uint)local_2c;
      if (uVar12 == 0xff) {
        iVar3 = 0;
        goto LAB_41c9c07a;
      }
      switch(uVar12 & 7) {
      case 0:
      case 3:
        iVar3 = (int)puVar15 * -4;
        goto LAB_41c9c07a;
      case 2:
        iVar3 = (int)puVar15 * -2;
        goto LAB_41c9c07a;
      case 4:
        goto switchD_41c9c06c_caseD_4;
      }
      goto switchD_41c9c06c_caseD_1;
    }
    if (uVar14 == 0 && param_2 != (undefined1 *)0x0) {
      iVar19 = 0x3fffffff - (int)puVar15;
      piVar17 = (int *)(local_34 + iVar19 * 4);
      iVar3 = *(int *)(local_34 + iVar19 * 4);
      local_44 = local_50;
      if (iVar3 == 0) {
LAB_41c9c104:
        if ((int)(local_64 << 0x1f) < 0) {
LAB_41c9bddc:
          puVar5 = local_50;
          _Unwind_VRS_Get(param_3,0,0xd,0,&local_44);
          *(undefined1 **)(param_2 + 0x28) = puVar15;
          *(undefined1 **)(param_2 + 0x24) = puVar5;
          *(undefined1 **)(param_2 + 0x20) = local_44;
          *(int *)(param_2 + 0x2c) = local_60;
          *(undefined1 **)(param_2 + 0x30) = puVar18;
          return 6;
        }
LAB_41c9bf36:
        local_68 = &local_40;
        FUN_41c9bc24(param_3,local_60,local_68);
        local_38 = (undefined1 *)FUN_41c9bbdc(local_2c,param_3);
        piVar17 = (int *)(local_34 + iVar19 * 4);
        iVar13 = 0;
        if (*(int *)(local_34 + iVar19 * 4) != 0) {
          iVar13 = 0;
          piVar11 = piVar17;
          do {
            piVar11 = piVar11 + 1;
            iVar13 = iVar13 + 1;
          } while (*piVar11 != 0);
        }
        iVar3 = 3;
        *(int *)(param_2 + 0x28) = iVar13;
        *(undefined1 **)(param_2 + 0x2c) = local_38;
        *(undefined4 *)(param_2 + 0x30) = 4;
        *(int **)(param_2 + 0x34) = piVar17;
        goto LAB_41c9bea0;
      }
      while (iVar3 = __cxa_type_match(param_2,*(undefined4 *)((int)piVar17 + iVar3),0,&local_44),
            iVar3 == 0) {
        piVar17 = piVar17 + 1;
        iVar3 = *piVar17;
        if (iVar3 == 0) goto LAB_41c9c104;
      }
    }
    else if (*(int *)(local_34 + (0x3fffffff - (int)puVar15) * 4) == 0) {
      do {
        if ((int)(local_64 << 0x1f) < 0) goto LAB_41c9bddc;
        if (uVar14 == 0) goto LAB_41c9be9a;
        if (-1 < (int)puVar15) goto LAB_41c9be9e;
        uVar12 = std::unexpected();
        puVar5 = puVar18;
switchD_41c9c06c_caseD_4:
        iVar3 = (int)puVar15 * -8;
LAB_41c9c07a:
        FUN_41c9bb14(uVar12,local_38,local_34 + iVar3,&local_44);
      } while ((local_44 == (undefined1 *)0x0) ||
              ((param_2 != (undefined1 *)0x0 &&
               (iVar3 = __cxa_type_match(param_2,local_44,0,&local_50), iVar3 != 0))));
    }
  }
  if (uVar16 == 0) goto LAB_41c9c112;
  local_30 = pbVar4 + uVar16;
  goto LAB_41c9bfc6;
LAB_41c9c112:
  if ((puVar5 != (undefined1 *)0x0) && (-1 < (int)(local_64 << 0x1f))) {
LAB_41c9c126:
    puVar15 = (undefined1 *)0x0;
    iVar3 = 2;
LAB_41c9bea0:
    local_44 = param_2;
    _Unwind_VRS_Set(param_3,0,0,0,&local_44);
    local_44 = puVar15;
    _Unwind_VRS_Set(param_3,0,1,0,&local_44);
    _Unwind_VRS_Get(param_3,0,0xf,0,&local_44);
    local_44 = (undefined1 *)((uint)local_44 & 1 | (uint)puVar18);
    _Unwind_VRS_Set(param_3,0,0xf,0,&local_44);
    if (iVar3 == 2) {
      __cxa_begin_cleanup(param_2);
      return 7;
    }
    return 7;
  }
  goto LAB_41c9bcce;
}
