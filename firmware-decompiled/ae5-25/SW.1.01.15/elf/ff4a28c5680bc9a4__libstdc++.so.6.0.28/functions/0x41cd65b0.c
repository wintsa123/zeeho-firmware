// 功能：实现 _M_extract_int[abi:cxx11]<unsigned_long_long>：查询、读取或获取所需数据；调用 std::char_traits<char> > >::_M_extract_int[abi:cxx11]<unsigned long long>、std::char_traits<char>>>:: _M_extract_int_abi_cxx11_<unsigned_long_long>、locale::id::_M_id、operator_new、_M_cache，操作全局量…
// 名称：_M_extract_int[abi:cxx11]<unsigned_long_long>
// 地址：0x41cd65b0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::istreambuf_iterator<char, std::char_traits<char> > std::num_get<char,
   std::istreambuf_iterator<char, std::char_traits<char> > >::_M_extract_int[abi:cxx11]<unsigned
   long long>(std::istreambuf_iterator<char, std::char_traits<char> >,
   std::istreambuf_iterator<char, std::char_traits<char> >, std::ios_base&, std::_Ios_Iostate&,
   unsigned long long&) const */

undefined4 *
std::num_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::
_M_extract_int_abi_cxx11_<unsigned_long_long>
          (undefined4 *param_1,undefined4 param_2,int *param_3,uint param_4,int *param_5,int param_6
          ,int param_7,uint *param_8,undefined8 *param_9)

{
  byte bVar1;
  longlong lVar2;
  bool bVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  void *pvVar7;
  __numpunct_cache<char> *this;
  byte bVar8;
  uint uVar9;
  uint uVar10;
  char cVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  size_t sVar16;
  byte bVar17;
  int iVar18;
  bool bVar19;
  bool bVar20;
  bool bVar21;
  bool bVar22;
  bool bVar23;
  int iVar24;
  ulonglong uVar25;
  undefined8 uVar26;
  undefined8 local_88;
  size_t local_54;
  uint *local_40;
  uint local_3c;
  uint local_38 [5];

  uVar5 = locale::id::_M_id((id *)&__cxx11::numpunct<char>::id);
  iVar18 = *(int *)(*(int *)(param_7 + 0x6c) + 0xc);
  iVar15 = *(int *)(iVar18 + uVar5 * 4);
  if (iVar15 == 0) {
    this = operator_new(0x68);
    *(undefined4 *)(this + 4) = 0;
    *(undefined4 *)(this + 8) = 0;
    *(undefined4 *)(this + 0xc) = 0;
    *(undefined ***)this = &PTR____numpunct_cache_41d63ed0;
    this[0x10] = (__numpunct_cache<char>)0x0;
    *(undefined4 *)(this + 0x14) = 0;
    *(undefined4 *)(this + 0x18) = 0;
    *(undefined4 *)(this + 0x1c) = 0;
    *(undefined4 *)(this + 0x20) = 0;
    *(undefined2 *)(this + 0x24) = 0;
    this[100] = (__numpunct_cache<char>)0x0;
    __numpunct_cache<char>::_M_cache(this,(locale *)(param_7 + 0x6c));
    locale::_Impl::_M_install_cache(*(_Impl **)(param_7 + 0x6c),(facet *)this,uVar5);
    iVar15 = *(int *)(iVar18 + uVar5 * 4);
  }
  local_88._0_4_ = *(uint *)(param_7 + 0xc) & 0x4a;
  if ((*(uint *)(param_7 + 0xc) & 0x4a) == 0x40) {
    sVar16 = 8;
  }
  else if ((uint)local_88 == 8) {
    sVar16 = 0x10;
  }
  else {
    sVar16 = 10;
  }
  bVar19 = param_4 == 0xffffffff;
  if (param_3 != (int *)0x0 && bVar19) {
    if ((uint)param_3[2] < (uint)param_3[3]) {
      bVar22 = false;
    }
    else {
      iVar18 = (**(code **)(*param_3 + 0x24))(param_3);
      bVar22 = iVar18 == -1;
      if (bVar22) {
        param_3 = (int *)0x0;
      }
    }
  }
  else {
    bVar22 = bVar19;
  }
  bVar3 = param_6 == -1;
  if (param_5 != (int *)0x0 && bVar3) {
    if ((uint)param_5[2] < (uint)param_5[3]) {
      bVar23 = false;
    }
    else {
      iVar18 = (**(code **)(*param_5 + 0x24))(param_5);
      bVar23 = iVar18 == -1;
      if (bVar23) {
        param_5 = (int *)0x0;
      }
    }
  }
  else {
    bVar23 = bVar3;
  }
  if (bVar23 != bVar22) {
    uVar5 = param_4 & 0xff;
    if (param_3 != (int *)0x0 && bVar19) {
      if ((byte *)param_3[2] < (byte *)param_3[3]) {
        uVar5 = (uint)*(byte *)param_3[2];
      }
      else {
        uVar5 = (**(code **)(*param_3 + 0x24))(param_3);
        if (uVar5 == 0xffffffff) {
          uVar5 = 0xff;
          param_3 = (int *)0x0;
        }
        else {
          uVar5 = uVar5 & 0xff;
        }
      }
    }
    bVar19 = *(byte *)(iVar15 + 0x4a) == uVar5;
    if ((!bVar19) && (*(byte *)(iVar15 + 0x4b) != uVar5)) {
      iVar18 = 0;
      cVar11 = *(char *)(iVar15 + 0x10);
      bVar19 = false;
      bVar22 = false;
      goto LAB_41cd66d4;
    }
    cVar11 = *(char *)(iVar15 + 0x10);
    if (((cVar11 == '\0') || (*(byte *)(iVar15 + 0x25) != uVar5)) &&
       (*(byte *)(iVar15 + 0x24) != uVar5)) {
      uVar9 = param_3[3];
      if ((uint)param_3[2] < uVar9) {
        uVar12 = param_3[2] + 1;
        param_3[2] = uVar12;
      }
      else {
        (**(code **)(*param_3 + 0x28))(param_3);
        uVar12 = param_3[2];
        uVar9 = param_3[3];
      }
      if (uVar12 < uVar9) {
        bVar22 = false;
      }
      else {
        iVar18 = (**(code **)(*param_3 + 0x24))(param_3);
        bVar22 = iVar18 == -1;
        if (bVar22) {
          param_3 = (int *)0x0;
        }
      }
      if (param_5 != (int *)0x0 && bVar3) {
        if ((uint)param_5[2] < (uint)param_5[3]) {
          bVar23 = false;
        }
        else {
          iVar18 = (**(code **)(*param_5 + 0x24))(param_5);
          bVar23 = iVar18 == -1;
          if (bVar23) {
            param_5 = (int *)0x0;
          }
        }
      }
      else {
        bVar23 = bVar3;
      }
      if (bVar22 == bVar23) {
        iVar18 = 0;
        bVar4 = 1;
        param_4 = 0xffffffff;
        cVar11 = *(char *)(iVar15 + 0x10);
        bVar22 = false;
        goto LAB_41cd6766;
      }
      uVar5 = 0xff;
      if (param_3 != (int *)0x0) {
        if ((byte *)param_3[2] < (byte *)param_3[3]) {
          uVar5 = (uint)*(byte *)param_3[2];
        }
        else {
          uVar5 = (**(code **)(*param_3 + 0x24))(param_3);
          if (uVar5 == 0xffffffff) {
            uVar5 = 0xff;
            param_3 = (int *)0x0;
          }
          else {
            uVar5 = uVar5 & 0xff;
          }
        }
      }
      cVar11 = *(char *)(iVar15 + 0x10);
      param_4 = 0xffffffff;
    }
    iVar18 = 0;
    bVar22 = false;
LAB_41cd66d4:
    do {
      if (((cVar11 != '\0') && (*(byte *)(iVar15 + 0x25) == uVar5)) ||
         (*(byte *)(iVar15 + 0x24) == uVar5)) {
        bVar4 = 0;
        goto LAB_41cd6766;
      }
      bVar23 = bVar3;
      if (*(byte *)(iVar15 + 0x4e) == uVar5) {
        bVar22 = (bool)(bVar22 ^ 1);
        if (sVar16 == 10) {
          bVar22 = true;
        }
        if (!bVar22) goto LAB_41cd66fc;
        if ((uint)local_88 == 0 || sVar16 == 8) {
          bVar22 = true;
          sVar16 = 8;
          goto LAB_41cd672a;
        }
        iVar18 = iVar18 + 1;
        uVar12 = param_3[2];
        uVar9 = param_3[3];
        if (uVar12 < uVar9) goto LAB_41cd6734;
LAB_41cd6916:
        (**(code **)(*param_3 + 0x28))(param_3);
        if ((uint)param_3[3] <= (uint)param_3[2]) goto LAB_41cd692e;
LAB_41cd6744:
        bVar20 = false;
        bVar21 = param_5 != (int *)0x0 && bVar3;
        if (param_5 != (int *)0x0 && bVar3) goto LAB_41cd6954;
LAB_41cd6756:
        if (bVar20 == bVar23) {
LAB_41cd675c:
          bVar4 = 1;
          cVar11 = *(char *)(iVar15 + 0x10);
          param_4 = 0xffffffff;
          goto LAB_41cd6766;
        }
      }
      else {
        if (!bVar22) {
          bVar4 = 0;
          goto LAB_41cd6766;
        }
LAB_41cd66fc:
        if ((*(byte *)(iVar15 + 0x4c) != uVar5) && (*(byte *)(iVar15 + 0x4d) != uVar5)) {
          bVar4 = 0;
          bVar22 = true;
          goto LAB_41cd6766;
        }
        if ((uint)local_88 != 0 && sVar16 != 0x10) {
          bVar4 = 0;
          bVar22 = true;
          local_54 = sVar16;
          goto LAB_41cd6776;
        }
        sVar16 = 0x10;
        bVar22 = false;
LAB_41cd672a:
        iVar18 = 0;
        uVar12 = param_3[2];
        uVar9 = param_3[3];
        if (uVar9 <= uVar12) goto LAB_41cd6916;
LAB_41cd6734:
        param_3[2] = uVar12 + 1;
        if (uVar12 + 1 < uVar9) goto LAB_41cd6744;
LAB_41cd692e:
        iVar13 = (**(code **)(*param_3 + 0x24))(param_3);
        bVar20 = iVar13 == -1;
        if (bVar20) {
          param_3 = (int *)0x0;
        }
        bVar21 = true;
        if (param_5 == (int *)0x0 || !bVar3) goto LAB_41cd6756;
LAB_41cd6954:
        if ((uint)param_5[2] < (uint)param_5[3]) {
          bVar23 = false;
          goto LAB_41cd6756;
        }
        iVar13 = (**(code **)(*param_5 + 0x24))(param_5);
        if (iVar13 == -1) {
          param_5 = (int *)0x0;
        }
        else {
          bVar21 = false;
        }
        if (bVar20 == bVar21) goto LAB_41cd675c;
      }
      uVar5 = 0xff;
      if (param_3 != (int *)0x0) {
        if ((byte *)param_3[2] < (byte *)param_3[3]) {
          uVar5 = (uint)*(byte *)param_3[2];
        }
        else {
          uVar5 = (**(code **)(*param_3 + 0x24))(param_3);
          if (uVar5 == 0xffffffff) {
            uVar5 = 0xff;
            param_3 = (int *)0x0;
          }
          else {
            uVar5 = uVar5 & 0xff;
          }
        }
      }
      if (!bVar22) goto LAB_41cd6da4;
      cVar11 = *(char *)(iVar15 + 0x10);
      param_4 = 0xffffffff;
    } while( true );
  }
  uVar5 = 0;
  iVar18 = 0;
  bVar19 = false;
  bVar22 = false;
  bVar4 = 1;
  cVar11 = *(char *)(iVar15 + 0x10);
LAB_41cd6766:
  if (sVar16 == 0x10) {
    local_54 = 0x16;
  }
  else {
    local_54 = sVar16;
  }
LAB_41cd6776:
  local_3c = 0;
  local_38[0] = local_38[0] & 0xffffff00;
  local_40 = local_38;
  if (cVar11 != '\0') {
    __cxx11::string::reserve((string *)&local_40,0x20);
  }
  uVar25 = VectorShiftRight(CONCAT44(sVar16,sVar16),0x20);
  iVar13 = (int)(uVar25 >> 0x20);
  iVar24 = (int)uVar25;
  uVar26 = __aeabi_uldivmod(0xffffffff,0xffffffff,iVar24,iVar13);
  uVar9 = (uint)((ulonglong)uVar26 >> 0x20);
  bVar1 = *(byte *)(iVar15 + 100);
  bVar8 = bVar4;
  if (bVar1 == 0) {
    if (bVar4 == 0) {
      local_88 = 0;
      while( true ) {
        if (local_54 < 0xb) {
          if ((uVar5 < 0x30) || (local_54 + 0x30 <= uVar5)) goto LAB_41cd6b8e;
          uVar12 = uVar5 - 0x30;
        }
        else {
          uVar12 = uVar5 - 0x30;
          if (9 < (uVar12 & 0xff)) {
            if (uVar5 - 0x61 < 6) {
              uVar12 = uVar5 - 0x57;
            }
            else {
              if (5 < uVar5 - 0x41) goto LAB_41cd6b8e;
              uVar12 = uVar5 - 0x37;
            }
          }
        }
        bVar23 = local_88._4_4_ <= uVar9;
        if (uVar9 == local_88._4_4_) {
          bVar23 = (uint)local_88 <= (uint)uVar26;
        }
        if (bVar23) {
          iVar18 = iVar18 + 1;
          uVar5 = ~((int)uVar12 >> 0x1f);
          lVar2 = (uVar25 & 0xffffffff) * (local_88 & 0xffffffff);
          uVar10 = (uint)lVar2;
          uVar14 = (int)((ulonglong)lVar2 >> 0x20) +
                   (uint)local_88 * iVar13 + iVar24 * local_88._4_4_;
          bVar23 = uVar14 <= uVar5;
          if (uVar5 == uVar14) {
            bVar23 = uVar10 <= ~uVar12;
          }
          if (!bVar23) {
            bVar8 = 1;
          }
          local_88 = CONCAT44(((int)uVar12 >> 0x1f) + uVar14 + CARRY4(uVar12,uVar10),uVar12 + uVar10
                             );
        }
        else {
          bVar8 = 1;
        }
        uVar5 = param_3[3];
        if ((uint)param_3[2] < uVar5) {
          uVar12 = param_3[2] + 1;
          param_3[2] = uVar12;
        }
        else {
          (**(code **)(*param_3 + 0x28))(param_3);
          uVar12 = param_3[2];
          uVar5 = param_3[3];
        }
        if (uVar12 < uVar5) {
          bVar23 = false;
        }
        else {
          iVar6 = (**(code **)(*param_3 + 0x24))(param_3);
          bVar23 = iVar6 == -1;
          if (bVar23) {
            param_3 = (int *)0x0;
          }
        }
        if (param_5 != (int *)0x0 && bVar3) {
          if ((uint)param_5[2] < (uint)param_5[3]) {
            bVar21 = false;
          }
          else {
            iVar6 = (**(code **)(*param_5 + 0x24))(param_5);
            bVar21 = iVar6 == -1;
            if (bVar21) {
              param_5 = (int *)0x0;
            }
          }
        }
        else {
          bVar21 = bVar3;
        }
        if (bVar21 == bVar23) break;
        if (param_3 == (int *)0x0) {
          uVar5 = 0xff;
        }
        else if ((byte *)param_3[2] < (byte *)param_3[3]) {
          uVar5 = (uint)*(byte *)param_3[2];
        }
        else {
          uVar5 = (**(code **)(*param_3 + 0x24))(param_3);
          if (uVar5 == 0xffffffff) {
            uVar5 = 0xff;
            param_3 = (int *)0x0;
          }
          else {
            uVar5 = uVar5 & 0xff;
          }
        }
        param_4 = 0xffffffff;
      }
      param_4 = 0xffffffff;
      bVar1 = 1;
      bVar17 = bVar4;
    }
    else {
      local_88 = 0;
      bVar8 = bVar1;
      bVar1 = bVar4;
      bVar17 = 0;
    }
  }
  else {
    if (bVar4 == 0) {
      local_88 = 0;
      do {
        uVar12 = local_3c;
        bVar17 = *(byte *)(iVar15 + 0x10);
        if ((bVar17 == 0) || (*(byte *)(iVar15 + 0x25) != uVar5)) {
          if (*(byte *)(iVar15 + 0x24) == uVar5) goto LAB_41cd6b8e;
          pvVar7 = memchr((void *)(iVar15 + 0x4e),uVar5,local_54);
          if (pvVar7 == (void *)0x0) {
            bVar1 = 0;
            bVar17 = bVar4;
            goto LAB_41cd688a;
          }
          uVar5 = (int)pvVar7 - (iVar15 + 0x4e);
          if (0xf < (int)uVar5) {
            uVar5 = uVar5 - 6;
          }
          bVar23 = local_88._4_4_ <= uVar9;
          if (uVar9 == local_88._4_4_) {
            bVar23 = (uint)local_88 <= (uint)uVar26;
          }
          if (bVar23) {
            iVar18 = iVar18 + 1;
            uVar12 = ~((int)uVar5 >> 0x1f);
            lVar2 = (uVar25 & 0xffffffff) * (local_88 & 0xffffffff);
            uVar10 = (uint)lVar2;
            uVar14 = (int)((ulonglong)lVar2 >> 0x20) +
                     (uint)local_88 * iVar13 + iVar24 * local_88._4_4_;
            bVar23 = uVar14 <= uVar12;
            if (uVar12 == uVar14) {
              bVar23 = uVar10 <= ~uVar5;
            }
            if (!bVar23) {
              bVar8 = bVar8 | 1;
            }
            local_88 = CONCAT44(((int)uVar5 >> 0x1f) + uVar14 + CARRY4(uVar5,uVar10),uVar5 + uVar10)
            ;
            goto LAB_41cd6b30;
          }
          uVar12 = param_3[2];
          uVar5 = param_3[3];
          bVar8 = bVar1;
          if (uVar5 <= uVar12) goto LAB_41cd6b6c;
LAB_41cd6b38:
          uVar12 = uVar12 + 1;
          param_3[2] = uVar12;
        }
        else {
          if (iVar18 == 0) {
            bVar1 = 0;
            goto LAB_41cd688a;
          }
          uVar5 = local_3c + 1;
          if (local_40 == local_38) {
            uVar10 = 0xf;
          }
          else {
            uVar10 = local_38[0];
          }
          if (uVar10 < uVar5) {
            __cxx11::string::_M_mutate((string *)&local_40,local_3c,0,(char *)0x0,1);
          }
          *(char *)((int)local_40 + uVar12) = (char)iVar18;
          iVar18 = 0;
          *(undefined1 *)((int)local_40 + uVar5) = 0;
          local_3c = uVar5;
LAB_41cd6b30:
          uVar12 = param_3[2];
          uVar5 = param_3[3];
          if (uVar12 < uVar5) goto LAB_41cd6b38;
LAB_41cd6b6c:
          (**(code **)(*param_3 + 0x28))(param_3);
          uVar12 = param_3[2];
          uVar5 = param_3[3];
        }
        if (uVar12 < uVar5) {
          bVar17 = 0;
        }
        else {
          iVar6 = (**(code **)(*param_3 + 0x24))(param_3);
          if (iVar6 == -1) {
            param_3 = (int *)0x0;
            bVar17 = bVar1;
          }
          else {
            bVar17 = 0;
          }
        }
        if (param_5 != (int *)0x0 && bVar3) {
          if ((uint)param_5[2] < (uint)param_5[3]) {
            bVar23 = false;
          }
          else {
            iVar6 = (**(code **)(*param_5 + 0x24))(param_5);
            bVar23 = iVar6 == -1;
            if (bVar23) {
              param_5 = (int *)0x0;
            }
          }
        }
        else {
          bVar23 = bVar3;
        }
        if ((bool)bVar17 == bVar23) goto code_r0x41cd6b5a;
        if (param_3 == (int *)0x0) {
          uVar5 = 0xff;
        }
        else if ((byte *)param_3[2] < (byte *)param_3[3]) {
          uVar5 = (uint)*(byte *)param_3[2];
        }
        else {
          uVar5 = (**(code **)(*param_3 + 0x24))(param_3);
          if (uVar5 == 0xffffffff) {
            uVar5 = 0xff;
            param_3 = (int *)0x0;
          }
          else {
            uVar5 = uVar5 & 0xff;
          }
        }
        param_4 = 0xffffffff;
      } while( true );
    }
    local_88 = 0;
    bVar17 = 0;
    bVar8 = 0;
    bVar1 = bVar4;
  }
LAB_41cd688a:
  uVar5 = local_3c;
  if (local_3c == 0) {
    bVar22 = (bool)(bVar22 ^ 1);
    if (iVar18 != 0) {
      bVar22 = false;
    }
    if (!bVar22) goto LAB_41cd68aa;
LAB_41cd6a5a:
    uVar26 = 0;
  }
  else {
    uVar9 = local_3c + 1;
    if (local_40 == local_38) {
      uVar12 = 0xf;
    }
    else {
      uVar12 = local_38[0];
    }
    if (uVar12 < uVar9) {
      __cxx11::string::_M_mutate((string *)&local_40,local_3c,0,(char *)0x0,1);
    }
    *(char *)((int)local_40 + uVar5) = (char)iVar18;
    *(undefined1 *)((int)local_40 + uVar9) = 0;
    local_3c = uVar9;
    iVar15 = __verify_grouping(*(char **)(iVar15 + 8),*(uint *)(iVar15 + 0xc),(string *)&local_40);
    if (iVar15 == 0) {
      *param_8 = 4;
    }
    if ((!bVar22) && (!(iVar18 != 0 || local_3c != 0))) goto LAB_41cd6a5a;
LAB_41cd68aa:
    if (bVar17 != 0) goto LAB_41cd6a5a;
    if (bVar8 == 0) {
      if (bVar19) {
        local_88 = CONCAT44(-local_88._4_4_ - (uint)((uint)local_88 != 0),-(uint)local_88);
      }
      *(uint *)param_9 = (uint)local_88;
      *(uint *)((int)param_9 + 4) = local_88._4_4_;
      goto LAB_41cd6a6a;
    }
    uVar26 = 0xff;
  }
  *param_9 = uVar26;
  *param_8 = 4;
LAB_41cd6a6a:
  if (bVar1 != 0) {
    *param_8 = *param_8 | 2;
  }
  *param_1 = param_3;
  param_1[1] = param_4;
  if (local_40 != local_38) {
    operator_delete(local_40);
  }
  return param_1;
LAB_41cd6da4:
  param_4 = 0xffffffff;
  cVar11 = *(char *)(iVar15 + 0x10);
  bVar4 = 0;
  goto LAB_41cd6766;
LAB_41cd6b8e:
  bVar1 = 0;
  bVar17 = bVar4;
  goto LAB_41cd688a;
code_r0x41cd6b5a:
  param_4 = 0xffffffff;
  bVar17 = bVar4;
  goto LAB_41cd688a;
}
