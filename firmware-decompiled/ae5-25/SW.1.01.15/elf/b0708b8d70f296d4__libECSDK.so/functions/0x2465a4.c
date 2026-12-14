// 功能：实现 _M_extract_int<unsigned_long_long>：查询、读取或获取所需数据；调用 std::char_traits<char> > >::_M_extract_int<unsigned long long>、std::char_traits<char>>>:: _M_extract_int<unsigned_long_long>、operator、equal、_M_get，操作全局量 LAB_002465e4、LAB_002465f4，根据条件分支处理，包含循环遍历。
// 名称：_M_extract_int<unsigned_long_long>
// 地址：0x2465a4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* std::istreambuf_iterator<char, std::char_traits<char> > std::num_get<char,
   std::istreambuf_iterator<char, std::char_traits<char> > >::_M_extract_int<unsigned long
   long>(std::istreambuf_iterator<char, std::char_traits<char> >, std::istreambuf_iterator<char,
   std::char_traits<char> >, std::ios_base&, std::_Ios_Iostate&, unsigned long long&) const */

undefined4 *
std::num_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::
_M_extract_int<unsigned_long_long>
          (undefined4 *param_1,undefined4 param_2,int *param_3,uint param_4,int *param_5,
          uint param_6,int param_7,uint *param_8,uint *param_9)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  istreambuf_iterator<char,std::char_traits<char>> *this;
  void *pvVar4;
  uint uVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  bool bVar18;
  bool bVar19;
  undefined8 uVar20;
  uint local_78;
  uint local_58;
  int *local_40;
  uint local_3c;
  __use_cache<std::__numpunct_cache<char>> a_Stack_34 [4];
  undefined1 auStack_30 [4];
  int local_2c [2];

  iVar12 = param_7;
  local_40 = param_3;
  local_3c = param_4;
  iVar2 = __use_cache<std::__numpunct_cache<char>>::operator()
                    (a_Stack_34,(locale *)(param_7 + 0x6c));
  uVar15 = *(uint *)(iVar12 + 0xc) & 0x4a;
  if (uVar15 == 0x40) {
    uVar14 = 8;
LAB_002465e4:
    uVar3 = istreambuf_iterator<char,std::char_traits<char>>::equal
                      ((istreambuf_iterator<char,std::char_traits<char>> *)&local_40,
                       (istreambuf_iterator *)&param_5);
    if (uVar3 == 0) {
LAB_002465f4:
      bVar1 = istreambuf_iterator<char,std::char_traits<char>>::_M_get
                        ((istreambuf_iterator<char,std::char_traits<char>> *)&local_40);
      uVar8 = (uint)bVar1;
      bVar18 = *(byte *)(iVar2 + 0x4a) == uVar8;
      if (bVar18) {
        cVar6 = *(char *)(iVar2 + 0x10);
LAB_0024661c:
        if (((cVar6 == '\0') || (*(byte *)(iVar2 + 0x25) != uVar8)) &&
           (*(byte *)(iVar2 + 0x24) != uVar8)) {
          this = (istreambuf_iterator<char,std::char_traits<char>> *)
                 istreambuf_iterator<char,std::char_traits<char>>::operator++
                           ((istreambuf_iterator<char,std::char_traits<char>> *)&local_40);
          uVar3 = istreambuf_iterator<char,std::char_traits<char>>::equal
                            (this,(istreambuf_iterator *)&param_5);
          if (uVar3 == 0) {
            iVar12 = 0;
            bVar1 = istreambuf_iterator<char,std::char_traits<char>>::_M_get
                              ((istreambuf_iterator<char,std::char_traits<char>> *)&local_40);
            bVar11 = false;
            cVar6 = *(char *)(iVar2 + 0x10);
            uVar8 = (uint)bVar1;
            goto LAB_00246792;
          }
          cVar6 = *(char *)(iVar2 + 0x10);
          iVar12 = 0;
          bVar11 = false;
          goto joined_r0x0024682c;
        }
      }
      else {
        cVar6 = *(char *)(iVar2 + 0x10);
        if (*(byte *)(iVar2 + 0x4b) == uVar8) goto LAB_0024661c;
      }
      iVar12 = 0;
      bVar11 = false;
LAB_00246792:
      do {
        if (((cVar6 != '\0') && (*(byte *)(iVar2 + 0x25) == uVar8)) ||
           (*(byte *)(iVar2 + 0x24) == uVar8)) {
LAB_00246994:
          uVar3 = 0;
          goto joined_r0x0024682c;
        }
        if (*(byte *)(iVar2 + 0x4e) == uVar8) {
          bVar11 = (bool)(bVar11 ^ 1);
          if (uVar14 == 10) {
            bVar11 = true;
          }
          if (!bVar11) goto LAB_002467b8;
          if (uVar15 == 0 || uVar14 == 8) {
            bVar11 = true;
            iVar12 = 0;
            uVar14 = 8;
          }
          else {
            iVar12 = iVar12 + 1;
          }
        }
        else {
          if (!bVar11) goto LAB_00246994;
LAB_002467b8:
          if ((*(byte *)(iVar2 + 0x4c) != uVar8) && (*(byte *)(iVar2 + 0x4d) != uVar8)) {
            uVar3 = 0;
            bVar11 = true;
            goto joined_r0x0024682c;
          }
          if (uVar15 != 0 && uVar14 != 0x10) {
            uVar3 = 0;
            bVar11 = true;
            goto LAB_0024664e;
          }
          iVar12 = 0;
          uVar14 = 0x10;
          bVar11 = false;
        }
        if (local_40 == (int *)0x0) {
LAB_0024697e:
          if (param_5 != (int *)0x0) {
            if (param_6 == 0xffffffff) {
              iVar13 = 1;
              goto LAB_002468d8;
            }
            goto LAB_002468ec;
          }
LAB_00246822:
          cVar6 = *(char *)(iVar2 + 0x10);
          uVar3 = 1;
          goto joined_r0x0024682c;
        }
        if ((uint)local_40[2] < (uint)local_40[3]) {
          local_40[2] = local_40[2] + 1;
        }
        else {
          (**(code **)(*local_40 + 0x28))();
          local_3c = 0xffffffff;
          if (local_40 == (int *)0x0) goto LAB_0024697e;
        }
        local_3c = 0xffffffff;
        if ((byte *)local_40[2] < (byte *)local_40[3]) {
          uVar3 = (uint)*(byte *)local_40[2];
        }
        else {
          uVar3 = (**(code **)(*local_40 + 0x24))();
          if (uVar3 == 0xffffffff) {
            local_40 = (int *)0x0;
            goto LAB_0024697e;
          }
        }
        local_3c = uVar3;
        if (param_5 != (int *)0x0) {
          if (param_6 != 0xffffffff) goto LAB_00246822;
          iVar13 = 0;
LAB_002468d8:
          if ((byte *)param_5[2] < (byte *)param_5[3]) {
            uVar3 = (uint)*(byte *)param_5[2];
LAB_002468e4:
            iVar7 = 0;
            param_6 = uVar3;
          }
          else {
            uVar3 = (**(code **)(*param_5 + 0x24))(param_5);
            if (uVar3 != 0xffffffff) goto LAB_002468e4;
            iVar7 = 1;
            param_5 = (int *)0x0;
          }
          if (iVar7 == iVar13) goto LAB_00246822;
        }
LAB_002468ec:
        bVar1 = istreambuf_iterator<char,std::char_traits<char>>::_M_get
                          ((istreambuf_iterator<char,std::char_traits<char>> *)&local_40);
        uVar8 = (uint)bVar1;
        if (!bVar11) goto LAB_00246b7e;
        cVar6 = *(char *)(iVar2 + 0x10);
      } while( true );
    }
    uVar8 = 0;
    cVar6 = *(char *)(iVar2 + 0x10);
    iVar12 = 0;
    bVar11 = false;
    bVar18 = false;
    goto LAB_0024664e;
  }
  if (uVar15 != 8) {
    uVar14 = 10;
    goto LAB_002465e4;
  }
  uVar3 = istreambuf_iterator<char,std::char_traits<char>>::equal
                    ((istreambuf_iterator<char,std::char_traits<char>> *)&local_40,
                     (istreambuf_iterator *)&param_5);
  if (uVar3 == 0) {
    uVar14 = 0x10;
    goto LAB_002465f4;
  }
  uVar8 = 0;
  cVar6 = *(char *)(iVar2 + 0x10);
  iVar12 = 0;
  bVar11 = false;
  bVar18 = false;
  uVar14 = 0x10;
  local_58 = 0x16;
  goto LAB_00246652;
LAB_00246b7e:
  cVar6 = *(char *)(iVar2 + 0x10);
  uVar3 = 0;
joined_r0x0024682c:
  if (uVar14 == 0x10) {
    local_58 = 0x16;
  }
  else {
LAB_0024664e:
    local_58 = uVar14;
  }
LAB_00246652:
  local_2c[0] = 0x375b94;
  if (cVar6 != '\0') {
    std::string::reserve((string *)local_2c,0x20);
  }
  uVar20 = __aeabi_uldivmod(0xffffffff,0xffffffff);
  uVar5 = (uint)((ulonglong)uVar20 >> 0x20);
  local_78 = (uint)*(byte *)(iVar2 + 100);
  uVar15 = uVar3;
  if (local_78 == 0) {
    if (uVar3 == 0) {
      uVar16 = 0;
      uVar17 = 0;
      while( true ) {
        if (local_58 < 0xb) {
          if ((uVar8 < 0x30) || (local_58 + 0x30 <= uVar8)) goto LAB_00246b0c;
          uVar9 = uVar8 - 0x30;
        }
        else {
          uVar9 = uVar8 - 0x30;
          if (9 < (uVar9 & 0xff)) {
            if (uVar8 - 0x61 < 6) {
              uVar9 = uVar8 - 0x57;
            }
            else {
              if (5 < uVar8 - 0x41) goto LAB_00246b0c;
              uVar9 = uVar8 - 0x37;
            }
          }
        }
        bVar19 = uVar17 <= uVar5;
        if (uVar5 == uVar17) {
          bVar19 = uVar16 <= (uint)uVar20;
        }
        if (bVar19) {
          iVar12 = iVar12 + 1;
          uVar8 = (uint)((ulonglong)uVar14 * (ulonglong)uVar16);
          uVar10 = ~((int)uVar9 >> 0x1f);
          uVar17 = (int)((ulonglong)uVar14 * (ulonglong)uVar16 >> 0x20) + uVar14 * uVar17;
          bVar19 = uVar17 <= uVar10;
          if (uVar10 == uVar17) {
            bVar19 = uVar8 <= ~uVar9;
          }
          if (!bVar19) {
            uVar15 = uVar15 | 1;
          }
          uVar15 = uVar15 & 0xff;
          uVar16 = uVar9 + uVar8;
          uVar17 = ((int)uVar9 >> 0x1f) + uVar17 + CARRY4(uVar9,uVar8);
        }
        else {
          uVar15 = 1;
        }
        if (local_40 != (int *)0x0) {
          if ((uint)local_40[2] < (uint)local_40[3]) {
            local_40[2] = local_40[2] + 1;
          }
          else {
            (**(code **)(*local_40 + 0x28))();
          }
          local_3c = 0xffffffff;
        }
        local_78 = istreambuf_iterator<char,std::char_traits<char>>::equal
                             ((istreambuf_iterator<char,std::char_traits<char>> *)&local_40,
                              (istreambuf_iterator *)&param_5);
        uVar9 = uVar3;
        if (local_78 != 0) break;
        bVar1 = istreambuf_iterator<char,std::char_traits<char>>::_M_get
                          ((istreambuf_iterator<char,std::char_traits<char>> *)&local_40);
        uVar8 = (uint)bVar1;
      }
    }
    else {
      uVar16 = 0;
      uVar17 = 0;
      uVar9 = 0;
      uVar15 = local_78;
      local_78 = uVar3;
    }
  }
  else if (uVar3 == 0) {
    uVar16 = 0;
    uVar9 = (uint)*(byte *)(iVar2 + 0x10);
    uVar17 = 0;
    if ((uVar9 != 0) && (*(byte *)(iVar2 + 0x25) == uVar8)) goto LAB_00246a9a;
LAB_002469c2:
    if (*(byte *)(iVar2 + 0x24) != uVar8) {
      pvVar4 = memchr((void *)(iVar2 + 0x4e),uVar8,local_58);
      if (pvVar4 != (void *)0x0) {
        uVar8 = (int)pvVar4 - (iVar2 + 0x4e);
        if (0xf < (int)uVar8) {
          uVar8 = uVar8 - 6;
        }
        bVar19 = uVar17 <= uVar5;
        if (uVar5 == uVar17) {
          bVar19 = uVar16 <= (uint)uVar20;
        }
        if (bVar19) {
          iVar12 = iVar12 + 1;
          uVar9 = (uint)((ulonglong)uVar14 * (ulonglong)uVar16);
          uVar10 = ~((int)uVar8 >> 0x1f);
          uVar17 = (int)((ulonglong)uVar14 * (ulonglong)uVar16 >> 0x20) + uVar14 * uVar17;
          bVar19 = uVar17 <= uVar10;
          if (uVar10 == uVar17) {
            bVar19 = uVar9 <= ~uVar8;
          }
          if (!bVar19) {
            uVar15 = uVar15 | 1;
          }
          uVar16 = uVar8 + uVar9;
          uVar17 = ((int)uVar8 >> 0x1f) + uVar17 + CARRY4(uVar8,uVar9);
          uVar15 = uVar15 & 0xff;
        }
        else {
          uVar15 = local_78;
        }
        do {
          if (local_40 == (int *)0x0) {
LAB_00246afa:
            uVar9 = uVar3;
            if (param_5 == (int *)0x0) goto LAB_00246742;
            if (param_6 == 0xffffffff) {
              uVar8 = local_78;
              goto LAB_00246a70;
            }
          }
          else {
            if ((uint)local_40[2] < (uint)local_40[3]) {
              local_40[2] = local_40[2] + 1;
            }
            else {
              (**(code **)(*local_40 + 0x28))();
              local_3c = 0xffffffff;
              if (local_40 == (int *)0x0) goto LAB_00246afa;
            }
            local_3c = 0xffffffff;
            if ((byte *)local_40[2] < (byte *)local_40[3]) {
              uVar8 = (uint)*(byte *)local_40[2];
            }
            else {
              uVar8 = (**(code **)(*local_40 + 0x24))();
              if (uVar8 == 0xffffffff) {
                local_40 = (int *)0x0;
                goto LAB_00246afa;
              }
            }
            local_3c = uVar8;
            if (param_5 != (int *)0x0) {
              uVar9 = uVar3;
              if (param_6 != 0xffffffff) goto LAB_00246742;
              uVar8 = 0;
LAB_00246a70:
              if ((byte *)param_5[2] < (byte *)param_5[3]) {
                uVar9 = (uint)*(byte *)param_5[2];
LAB_00246a7a:
                uVar10 = 0;
                param_6 = uVar9;
              }
              else {
                uVar9 = (**(code **)(*param_5 + 0x24))(param_5);
                if (uVar9 != 0xffffffff) goto LAB_00246a7a;
                param_5 = (int *)0x0;
                uVar10 = local_78;
              }
              uVar9 = uVar3;
              if (uVar10 == uVar8) goto LAB_00246742;
            }
          }
          bVar1 = istreambuf_iterator<char,std::char_traits<char>>::_M_get
                            ((istreambuf_iterator<char,std::char_traits<char>> *)&local_40);
          uVar9 = (uint)*(byte *)(iVar2 + 0x10);
          uVar8 = (uint)bVar1;
          if ((uVar9 == 0) || (*(byte *)(iVar2 + 0x25) != uVar8)) goto LAB_002469c2;
LAB_00246a9a:
          if (iVar12 == 0) {
            iVar12 = 0;
            local_78 = 0;
            goto LAB_00246742;
          }
          std::string::push_back((string *)local_2c,(char)iVar12);
          iVar12 = 0;
        } while( true );
      }
      uVar9 = uVar3;
      local_78 = 0;
      goto LAB_00246742;
    }
LAB_00246b0c:
    local_78 = 0;
    uVar9 = uVar3;
  }
  else {
    uVar9 = 0;
    uVar15 = 0;
    uVar16 = 0;
    uVar17 = 0;
    local_78 = uVar3;
  }
LAB_00246742:
  if (*(int *)(local_2c[0] + -0xc) == 0) {
    bVar11 = (bool)(bVar11 ^ 1);
    if (iVar12 != 0) {
      bVar11 = false;
    }
    if (bVar11) goto LAB_00246872;
LAB_00246760:
    if (uVar9 != 0) goto LAB_00246872;
    if (uVar15 == 0) {
      if (bVar18) {
        bVar18 = uVar16 != 0;
        uVar16 = -uVar16;
        uVar17 = -uVar17 - (uint)bVar18;
      }
      *param_9 = uVar16;
      param_9[1] = uVar17;
      goto LAB_00246882;
    }
    uVar15 = 0xffffffff;
    uVar14 = 0xffffffff;
  }
  else {
    std::string::push_back((string *)local_2c,(char)iVar12);
    iVar2 = __verify_grouping(*(char **)(iVar2 + 8),*(uint *)(iVar2 + 0xc),(string *)local_2c);
    if (iVar2 == 0) {
      *param_8 = 4;
    }
    bVar11 = (bool)(bVar11 ^ 1);
    if (iVar12 != 0) {
      bVar11 = false;
    }
    if ((!bVar11) || (*(int *)(local_2c[0] + -0xc) != 0)) goto LAB_00246760;
LAB_00246872:
    uVar15 = 0;
    uVar14 = 0;
  }
  *param_9 = uVar15;
  param_9[1] = uVar14;
  *param_8 = 4;
LAB_00246882:
  if (local_78 != 0) {
    *param_8 = *param_8 | 2;
  }
  *param_1 = local_40;
  param_1[1] = local_3c;
  if ((undefined1 *)(local_2c[0] + -0xc) == std::string::_Rep::_S_empty_rep_storage) {
    return param_1;
  }
  FUN_0023d44c((undefined1 *)(local_2c[0] + -0xc),auStack_30);
  return param_1;
}
