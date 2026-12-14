// 功能：实现 x_GetData[abi:cxx11]：查询、读取或获取所需数据；调用 ECSDK_MARKUP::CMarkup::x_GetData_abi_cxx11_、std::__throw_out_of_range_fmt、__pos、size、UnescapeText_abi_cxx11_，使用字符串 "%s: __pos (which is %zu) > this->size() (whic…"，并访问全局量 LAB_00190974，根据条件分支处理。
// 名称：x_GetData[abi:cxx11]
// 地址：0x190878
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ECSDK_MARKUP::CMarkup::x_GetData[abi:cxx11](int) */

int ECSDK_MARKUP::CMarkup::x_GetData_abi_cxx11_(int param_1)

{
  int *piVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  int *in_r1;
  uint uVar5;
  int iVar6;
  uint in_r2;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 *puVar12;
  int iVar13;
  char *__s;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  uint *local_a4;
  uint *local_a0;
  undefined4 local_9c;
  uint local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  char *local_88;
  uint local_84;
  char acStack_80 [16];
  undefined4 local_70;
  undefined4 local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_54;
  uint *local_50;
  int local_4c;
  uint local_48 [2];
  uint *local_40;
  undefined4 local_3c;
  undefined1 local_38 [20];

  if ((in_r1[0xd] == in_r2) && (uVar5 = in_r1[0x13], uVar5 != 0)) {
    iVar14 = in_r1[0x11];
    uVar2 = in_r1[0x12];
    if (iVar14 == 0x20) {
      uVar2 = uVar2 + 4;
      uVar5 = uVar5 - 7;
      if ((uint)in_r1[1] < uVar2) {
                    /* WARNING: Subroutine does not return */
        std::__throw_out_of_range_fmt
                  ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::substr");
      }
      *(int *)param_1 = param_1 + 8;
      iVar14 = *in_r1;
      uVar8 = in_r1[1];
      if (uVar8 < uVar2) {
                    /* WARNING: Subroutine does not return */
        std::__throw_out_of_range_fmt
                  ("%s: __pos (which is %zu) > this->size() (which is %zu)",
                   "basic_string::basic_string");
      }
    }
    else if (iVar14 == 0x10) {
      uVar2 = uVar2 + 2;
      uVar5 = uVar5 - 4;
      if ((uint)in_r1[1] < uVar2) {
                    /* WARNING: Subroutine does not return */
        std::__throw_out_of_range_fmt
                  ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::substr");
      }
      *(int *)param_1 = param_1 + 8;
      iVar14 = *in_r1;
      uVar8 = in_r1[1];
      if (uVar8 < uVar2) {
                    /* WARNING: Subroutine does not return */
        std::__throw_out_of_range_fmt
                  ("%s: __pos (which is %zu) > this->size() (which is %zu)",
                   "basic_string::basic_string");
      }
    }
    else if (iVar14 == 8) {
      uVar2 = uVar2 + 9;
      uVar5 = uVar5 - 0xc;
      if ((uint)in_r1[1] < uVar2) {
                    /* WARNING: Subroutine does not return */
        std::__throw_out_of_range_fmt
                  ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::substr");
      }
      *(int *)param_1 = param_1 + 8;
      iVar14 = *in_r1;
      uVar8 = in_r1[1];
      if (uVar8 < uVar2) {
                    /* WARNING: Subroutine does not return */
        std::__throw_out_of_range_fmt
                  ("%s: __pos (which is %zu) > this->size() (which is %zu)",
                   "basic_string::basic_string");
      }
    }
    else {
      if (iVar14 == 2) {
        UnescapeText_abi_cxx11_((CMarkup *)param_1,*in_r1 + uVar2,uVar5,in_r1[0x14]);
        return param_1;
      }
      if (iVar14 != 0x80) {
        if ((uint)in_r1[1] < uVar2) {
                    /* WARNING: Subroutine does not return */
          std::__throw_out_of_range_fmt
                    ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::substr"
                     ,uVar2);
        }
        *(int *)param_1 = param_1 + 8;
        uVar8 = in_r1[1];
        if (uVar8 < uVar2) {
                    /* WARNING: Subroutine does not return */
          std::__throw_out_of_range_fmt
                    ("%s: __pos (which is %zu) > this->size() (which is %zu)",
                     "basic_string::basic_string",uVar2,uVar8);
        }
        uVar8 = uVar8 - uVar2;
        if (uVar5 < uVar8) {
          uVar8 = uVar5;
        }
        FUN_00188f14(param_1,*in_r1 + uVar2,*in_r1 + uVar2 + uVar8);
        return param_1;
      }
      uVar2 = uVar2 + 2;
      uVar5 = uVar5 - 3;
      if ((uint)in_r1[1] < uVar2) {
                    /* WARNING: Subroutine does not return */
        std::__throw_out_of_range_fmt
                  ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::substr");
      }
      *(int *)param_1 = param_1 + 8;
      iVar14 = *in_r1;
      uVar8 = in_r1[1];
      if (uVar8 < uVar2) {
                    /* WARNING: Subroutine does not return */
        std::__throw_out_of_range_fmt
                  ("%s: __pos (which is %zu) > this->size() (which is %zu)",
                   "basic_string::basic_string");
      }
    }
    uVar8 = uVar8 - uVar2;
    if (uVar5 < uVar8) {
      uVar8 = uVar5;
    }
    FUN_00188f14(param_1,iVar14 + uVar2,iVar14 + uVar2 + uVar8);
    return param_1;
  }
  local_9c = 0;
  local_98 = local_98 & 0xffffff00;
  if (in_r2 == 0) {
LAB_00190974:
    *(int *)param_1 = param_1 + 8;
  }
  else {
    iVar15 = (in_r2 & 0xffff) * 0x20;
    iVar14 = *(int *)(*(int *)in_r1[0x17] + ((int)in_r2 >> 0x10) * 4);
    puVar12 = (undefined4 *)(iVar14 + iVar15);
    uVar5 = puVar12[2] & 0x3fffff;
    if (puVar12[1] == uVar5) goto LAB_00190974;
    uVar2 = (uint)(*(ushort *)((int)puVar12 + 10) >> 6);
    iVar7 = *(int *)(iVar14 + iVar15) + uVar5;
    local_a0 = &local_98;
    if (uVar2 == 1) {
      local_3c = 0;
      local_38[0] = 0;
      local_60 = in_r1[0x14];
      local_64 = *in_r1;
      iVar9 = in_r1[0x15];
      local_70 = 0;
      local_40 = (uint *)local_38;
      local_6c = 0xffffffff;
      *(undefined4 *)(iVar9 + 200) = *(undefined4 *)(iVar14 + iVar15);
      local_68 = iVar7;
      local_54 = iVar9;
      do {
        while( true ) {
          *(undefined4 *)(iVar9 + 0xcc) = 0;
          TokenPos::ParseNode((TokenPos *)&local_70,(NodePos *)&local_50);
          iVar9 = in_r1[0x15];
          if (*(int *)(iVar9 + 0xcc) != 0) {
            *puVar12 = 0;
          }
          if (local_50 != (uint *)0x2) break;
          UnescapeText_abi_cxx11_((CMarkup *)&local_88,local_4c + local_64,local_48[0],in_r1[0x14]);
          std::__cxx11::string::_M_append((string *)&local_a0,local_88,local_84);
joined_r0x00190b8c:
          if (local_88 != acStack_80) {
            operator_delete(local_88);
          }
          iVar9 = in_r1[0x15];
        }
        if (local_50 == (uint *)&DAT_00000008) {
          uVar5 = local_4c + 9;
          if ((uint)in_r1[1] < uVar5) {
                    /* WARNING: Subroutine does not return */
            std::__throw_out_of_range_fmt
                      ("%s: __pos (which is %zu) > this->size() (which is %zu)",
                       "basic_string::substr",uVar5);
          }
          uVar2 = in_r1[1] - uVar5;
          if (local_48[0] - 0xc < uVar2) {
            uVar2 = local_48[0] - 0xc;
          }
          local_88 = acStack_80;
          FUN_00188f14((CMarkup *)&local_88,uVar5 + *in_r1,uVar5 + *in_r1 + uVar2);
          std::__cxx11::string::_M_append((string *)&local_a0,local_88,local_84);
          goto joined_r0x00190b8c;
        }
        if (local_50 == (uint *)0x1) {
          local_9c = 0;
          *(undefined1 *)local_a0 = 0;
          goto LAB_00190b08;
        }
      } while (local_50 != (uint *)0x0);
      iVar7 = TokenPos::Match((TokenPos *)&local_70,
                              *(undefined4 *)
                               (*(int *)(iVar9 + 0x60) + *(int *)(iVar9 + 0x54) * 0x38));
      if (iVar7 == 0) {
        *(undefined1 *)local_a0 = 0;
        local_9c = 0;
      }
      else {
        *(ushort *)((int)puVar12 + 10) =
             *(ushort *)((int)puVar12 + 10) & 0x3f | (ushort)((local_48[0] & 0x3ff) << 6);
        iVar9 = in_r1[0x15];
        iVar17 = *(int *)(iVar9 + 0x5c);
        iVar7 = *(int *)(iVar9 + 0x54);
        iVar16 = *(int *)(iVar9 + 0x60);
        puVar12[1] = (local_48[0] + local_4c) - *(int *)(iVar14 + iVar15);
        if (iVar17 != iVar7) {
          iVar14 = *(int *)(iVar9 + 100);
          *(int *)(iVar9 + 0x54) = iVar17;
          iVar7 = iVar17;
          if (iVar14 != 0) {
            iVar11 = iVar16 + iVar14 * 0x38;
            iVar15 = iVar11;
            if (iVar17 == *(int *)(iVar11 + 0x20)) {
              do {
                iVar14 = iVar14 + -1;
                iVar4 = *(int *)(iVar11 + 0x2c);
                if (iVar4 != -1) {
                  iVar13 = *(int *)(iVar11 + 0x30);
                  iVar6 = *(int *)(iVar11 + 0x34);
                  if (iVar13 != 0) {
                    *(int *)(iVar16 + iVar13 * 0x38 + 0x34) = iVar6;
                  }
                  if (iVar6 == 0) {
                    *(int *)(iVar9 + iVar4 * 4 + 0x6c) = iVar13;
                  }
                  else {
                    *(int *)(iVar16 + iVar6 * 0x38 + 0x30) = iVar13;
                  }
                }
                if (iVar14 == 0) {
                  *(undefined4 *)(iVar9 + 100) = 0;
                  goto LAB_00190af4;
                }
                piVar1 = (int *)(iVar15 + -0x18);
                iVar11 = iVar11 + -0x38;
                iVar15 = iVar15 + -0x38;
              } while (iVar17 == *piVar1);
              *(int *)(iVar9 + 100) = iVar14;
            }
          }
        }
LAB_00190af4:
        uVar10 = *(undefined4 *)(iVar16 + iVar7 * 0x38 + 0x20);
        *(int *)(iVar9 + 0x58) = *(int *)(iVar9 + 0x58) + -1;
        *(undefined4 *)(iVar9 + 0x5c) = uVar10;
      }
LAB_00190b08:
      local_a4 = (uint *)local_38;
      local_50 = local_40;
      if (local_40 != local_a4) {
LAB_00190b10:
        operator_delete(local_50);
      }
    }
    else {
      if (puVar12[5] != 0) goto LAB_00190974;
      iVar14 = *in_r1;
      iVar15 = (puVar12[1] - uVar5) - uVar2;
      __s = (char *)(iVar14 + iVar7);
      pcVar3 = strchr(__s,0x3c);
      if ((pcVar3 != (char *)0x0) && ((int)pcVar3 - (int)__s < iVar15)) {
        local_40 = (uint *)local_38;
        local_38[0] = 0;
        local_6c = 0xffffffff;
        local_70 = 0;
        local_54 = 0;
        local_3c = 0;
        local_68 = iVar7;
        local_64 = iVar14;
        local_60 = in_r1[0x14];
LAB_00190938:
        while (local_68 < iVar7 + iVar15) {
          TokenPos::ParseNode((TokenPos *)&local_70,(NodePos *)&local_50);
          if (local_50 == (uint *)0x2) goto code_r0x0019094c;
          if (local_50 == (uint *)&DAT_00000008) {
            uVar5 = local_4c + 9;
            if ((uint)in_r1[1] < uVar5) {
                    /* WARNING: Subroutine does not return */
              std::__throw_out_of_range_fmt
                        ("%s: __pos (which is %zu) > this->size() (which is %zu)",
                         "basic_string::substr",uVar5);
            }
            uVar2 = in_r1[1] - uVar5;
            if (local_48[0] - 0xc < uVar2) {
              uVar2 = local_48[0] - 0xc;
            }
            local_88 = acStack_80;
            FUN_00188f14((CMarkup *)&local_88,uVar5 + *in_r1,uVar5 + *in_r1 + uVar2);
            std::__cxx11::string::_M_append((string *)&local_a0,local_88,local_84);
            if (local_88 != acStack_80) goto LAB_0019096e;
          }
        }
        goto LAB_00190b08;
      }
      UnescapeText_abi_cxx11_((CMarkup *)&local_50,__s,iVar15);
      std::__cxx11::string::operator=((string *)&local_a0,(string *)&local_50);
      if (local_50 != local_48) goto LAB_00190b10;
    }
    *(int *)param_1 = param_1 + 8;
    if (local_a0 != &local_98) {
      *(uint **)param_1 = local_a0;
      *(uint *)(param_1 + 8) = local_98;
      goto LAB_00190986;
    }
  }
  *(uint *)(param_1 + 8) = local_98;
  *(undefined4 *)(param_1 + 0xc) = uStack_94;
  *(undefined4 *)(param_1 + 0x10) = uStack_90;
  *(undefined4 *)(param_1 + 0x14) = uStack_8c;
LAB_00190986:
  *(undefined4 *)(param_1 + 4) = local_9c;
  return param_1;
code_r0x0019094c:
  UnescapeText_abi_cxx11_((CMarkup *)&local_88,local_4c + local_64,local_48[0],in_r1[0x14]);
  std::__cxx11::string::_M_append((string *)&local_a0,local_88,local_84);
  if (local_88 != acStack_80) {
LAB_0019096e:
    operator_delete(local_88);
  }
  goto LAB_00190938;
}
