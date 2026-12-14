// 功能：实现 _M_extract<true>：查询、读取或获取所需数据；调用 std::istreambuf_iterator<char, std::char_traits<char> > >::_M_extract<true>、std::istreambuf_iterator<char,std::char_traits<char>>>:: _M_extract<true>、use_facet<std::ctype<char>>、locale::id::_M_id、operator_new，操作全局量 PTR___…
// 名称：_M_extract<true>
// 地址：0x41cd1140
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::istreambuf_iterator<char, std::char_traits<char> > std::__cxx11::money_get<char,
   std::istreambuf_iterator<char, std::char_traits<char> >
   >::_M_extract<true>(std::istreambuf_iterator<char, std::char_traits<char> >,
   std::istreambuf_iterator<char, std::char_traits<char> >, std::ios_base&, std::_Ios_Iostate&,
   std::__cxx11::string&) const */

int * std::__cxx11::money_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::
      _M_extract<true>(int *param_1,undefined4 param_2,int *param_3,uint param_4,int *param_5,
                      int param_6,int param_7,uint *param_8,string *param_9)

{
  char cVar1;
  ushort uVar2;
  ctype *pcVar3;
  uint uVar4;
  void *pvVar5;
  int iVar6;
  __moneypunct_cache<char,true> *this;
  uint uVar7;
  uint uVar8;
  ushort uVar9;
  char *pcVar10;
  byte *pbVar11;
  bool bVar12;
  ushort uVar13;
  ushort uVar14;
  int iVar15;
  int iVar16;
  bool bVar17;
  bool bVar18;
  bool bVar19;
  int local_ac;
  int local_a0;
  undefined4 *local_9c;
  uint local_8c;
  int local_74;
  undefined4 local_5c;
  uint *local_58;
  uint local_54;
  uint local_50 [4];
  uint *local_40;
  uint local_3c;
  uint local_38 [5];

  pcVar3 = use_facet<std::ctype<char>>((locale *)(param_7 + 0x6c));
  uVar4 = locale::id::_M_id((id *)&moneypunct<char,true>::id);
  iVar15 = *(int *)(*(int *)(param_7 + 0x6c) + 0xc);
  iVar16 = *(int *)(iVar15 + uVar4 * 4);
  if (iVar16 == 0) {
    this = operator_new(0x44);
    *(undefined4 *)(this + 4) = 0;
    *(undefined4 *)(this + 8) = 0;
    *(undefined ***)this = &PTR____moneypunct_cache_41d63e78;
    *(undefined4 *)(this + 0xc) = 0;
    *(undefined2 *)(this + 0x10) = 0;
    this[0x12] = (__moneypunct_cache<char,true>)0x0;
    *(undefined4 *)(this + 0x14) = 0;
    *(undefined4 *)(this + 0x18) = 0;
    *(undefined4 *)(this + 0x1c) = 0;
    *(undefined4 *)(this + 0x20) = 0;
    *(undefined4 *)(this + 0x24) = 0;
    *(undefined4 *)(this + 0x28) = 0;
    *(undefined4 *)(this + 0x2c) = 0;
    *(undefined4 *)(this + 0x30) = 0;
    *(undefined4 *)(this + 0x34) = 0;
    this[0x43] = (__moneypunct_cache<char,true>)0x0;
    __moneypunct_cache<char,true>::_M_cache(this,(locale *)(param_7 + 0x6c));
    locale::_Impl::_M_install_cache(*(_Impl **)(param_7 + 0x6c),(facet *)this,uVar4);
    iVar16 = *(int *)(iVar15 + uVar4 * 4);
  }
  uVar9 = 0;
  if ((*(int *)(iVar16 + 0x20) != 0) && (uVar9 = 0, *(int *)(iVar16 + 0x28) != 0)) {
    uVar9 = 1;
  }
  local_54 = 0;
  local_50[0] = local_50[0] & 0xffffff00;
  local_58 = local_50;
  if (*(char *)(iVar16 + 0x10) != '\0') {
    __cxx11::string::reserve((string *)&local_58,0x20);
  }
  local_3c = 0;
  local_38[0] = local_38[0] & 0xffffff00;
  local_40 = local_38;
  __cxx11::string::reserve((string *)&local_40,0x20);
  local_5c = *(undefined4 *)(iVar16 + 0x34);
  uVar2 = 0;
  local_ac = 0;
  local_74 = 0;
  local_8c = 0;
  bVar12 = false;
  local_a0 = 1;
  local_9c = &local_5c;
LAB_41cd1200:
  switch(*(undefined1 *)local_9c) {
  case 0:
    uVar14 = 1;
    goto LAB_41cd133a;
  case 1:
    bVar19 = param_4 == 0xffffffff;
    if (param_3 != (int *)0x0 && bVar19) {
      if ((uint)param_3[2] < (uint)param_3[3]) {
        bVar18 = false;
      }
      else {
        iVar15 = (**(code **)(*param_3 + 0x24))(param_3);
        bVar18 = iVar15 == -1;
        if (bVar18) {
          param_3 = (int *)0x0;
        }
      }
    }
    else {
      bVar18 = bVar19;
    }
    bVar17 = param_6 == -1;
    if (param_5 != (int *)0x0 && bVar17) {
      if ((uint)param_5[2] < (uint)param_5[3]) {
        bVar17 = false;
      }
      else {
        iVar15 = (**(code **)(*param_5 + 0x24))(param_5);
        bVar17 = iVar15 == -1;
        if (bVar17) {
          param_5 = (int *)0x0;
        }
      }
    }
    if (bVar18 == bVar17) {
      uVar14 = 0;
    }
    else {
      uVar4 = param_4;
      if (param_3 != (int *)0x0 && bVar19) {
        pbVar11 = (byte *)param_3[2];
        if ((byte *)param_3[3] <= pbVar11) {
          uVar4 = (**(code **)(*param_3 + 0x24))(param_3);
          if (uVar4 == 0xffffffff) {
            param_3 = (int *)0x0;
          }
          goto LAB_41cd1538;
        }
        uVar13 = *(ushort *)(*(int *)(pcVar3 + 0x18) + (uint)*pbVar11 * 2);
        uVar14 = uVar13 & 0x2000;
        if ((uVar13 & 0x2000) == 0) {
          param_4 = 0xffffffff;
          goto LAB_41cd133a;
        }
LAB_41cd1554:
        param_3[2] = (int)(pbVar11 + 1);
      }
      else {
LAB_41cd1538:
        uVar13 = *(ushort *)(*(int *)(pcVar3 + 0x18) + (uVar4 & 0xff) * 2);
        uVar14 = uVar13 & 0x2000;
        if ((uVar13 & 0x2000) == 0) goto LAB_41cd133a;
        pbVar11 = (byte *)param_3[2];
        if (pbVar11 < (byte *)param_3[3]) goto LAB_41cd1554;
        (**(code **)(*param_3 + 0x28))(param_3);
      }
      param_4 = 0xffffffff;
      uVar14 = 1;
    }
LAB_41cd133a:
    if (local_a0 != 4) {
      do {
        bVar19 = param_4 == 0xffffffff;
        bVar17 = param_3 != (int *)0x0;
        bVar18 = bVar19;
        if (bVar17 && bVar19) {
          if ((uint)param_3[2] < (uint)param_3[3]) {
            bVar18 = false;
          }
          else {
            iVar15 = (**(code **)(*param_3 + 0x24))(param_3);
            if (iVar15 == -1) {
              param_3 = (int *)0x0;
            }
            bVar18 = iVar15 == -1 && (bVar17 && bVar19);
          }
        }
        bVar17 = param_6 == -1;
        if (param_5 != (int *)0x0 && bVar17) {
          if ((uint)param_5[2] < (uint)param_5[3]) {
            bVar17 = false;
          }
          else {
            iVar15 = (**(code **)(*param_5 + 0x24))(param_5);
            bVar17 = iVar15 == -1;
            if (bVar17) {
              param_5 = (int *)0x0;
            }
          }
        }
        if (bVar17 == bVar18) goto LAB_41cd1594;
        uVar4 = param_4;
        if (param_3 != (int *)0x0 && bVar19) {
          pbVar11 = (byte *)param_3[2];
          if ((byte *)param_3[3] <= pbVar11) {
            uVar4 = (**(code **)(*param_3 + 0x24))(param_3);
            if (uVar4 == 0xffffffff) {
              param_3 = (int *)0x0;
            }
            goto LAB_41cd1438;
          }
          if (-1 < (int)((uint)*(ushort *)(*(int *)(pcVar3 + 0x18) + (uint)*pbVar11 * 2) << 0x12))
          goto code_r0x41cd164c;
LAB_41cd1452:
          param_3[2] = (int)(pbVar11 + 1);
        }
        else {
LAB_41cd1438:
          if (-1 < (int)((uint)*(ushort *)(*(int *)(pcVar3 + 0x18) + (uVar4 & 0xff) * 2) << 0x12))
          goto LAB_41cd1594;
          pbVar11 = (byte *)param_3[2];
          if (pbVar11 < (byte *)param_3[3]) goto LAB_41cd1452;
          (**(code **)(*param_3 + 0x28))(param_3);
        }
        param_4 = 0xffffffff;
      } while( true );
    }
LAB_41cd1342:
    if (local_8c < 2) {
      uVar9 = 0;
    }
    else {
      uVar9 = uVar14 & 1;
    }
    if (uVar9 != 0) {
      if (bVar12) {
        iVar15 = *(int *)(iVar16 + 0x24);
      }
      else {
        iVar15 = *(int *)(iVar16 + 0x1c);
      }
      uVar4 = 1;
      do {
        bVar19 = param_4 == 0xffffffff;
        bVar17 = param_3 != (int *)0x0;
        bVar18 = bVar19;
        if (bVar17 && bVar19) {
          if ((uint)param_3[2] < (uint)param_3[3]) {
            bVar18 = false;
          }
          else {
            iVar6 = (**(code **)(*param_3 + 0x24))(param_3);
            if (iVar6 == -1) {
              param_3 = (int *)0x0;
            }
            bVar18 = iVar6 == -1 && (bVar17 && bVar19);
          }
        }
        if (param_5 != (int *)0x0 && param_6 == -1) {
          if (((uint)param_5[3] <= (uint)param_5[2]) &&
             (iVar6 = (**(code **)(*param_5 + 0x24))(param_5), iVar6 == -1)) {
            bVar18 = (bool)(bVar18 ^ 1);
            param_5 = (int *)0x0;
          }
        }
        else {
          bVar18 = (bool)(bVar18 ^ param_6 == -1);
        }
        if (local_8c <= uVar4) {
          bVar18 = false;
        }
        if (!bVar18) {
          if (uVar4 == local_8c) goto LAB_41cd1672;
LAB_41cd1954:
          bVar12 = param_3 != (int *)0x0 && bVar19;
          goto LAB_41cd1724;
        }
        uVar7 = param_4;
        if (param_3 != (int *)0x0 && bVar19) {
          pcVar10 = (char *)param_3[2];
          if ((char *)param_3[3] <= pcVar10) {
            uVar7 = (**(code **)(*param_3 + 0x24))(param_3);
            if (uVar7 == 0xffffffff) {
              param_3 = (int *)0x0;
            }
            goto LAB_41cd13ac;
          }
          if (*(char *)(iVar15 + uVar4) != *pcVar10) goto code_r0x41cd18d6;
LAB_41cd13c2:
          param_3[2] = (int)(pcVar10 + 1);
        }
        else {
LAB_41cd13ac:
          if ((uint)*(byte *)(iVar15 + uVar4) != (uVar7 & 0xff)) goto LAB_41cd1954;
          pcVar10 = (char *)param_3[2];
          if (pcVar10 < (char *)param_3[3]) goto LAB_41cd13c2;
          (**(code **)(*param_3 + 0x28))(param_3);
        }
        uVar4 = uVar4 + 1;
        param_4 = 0xffffffff;
      } while( true );
    }
    if (uVar14 != 0) {
LAB_41cd1672:
      if ((1 < local_3c) &&
         (uVar4 = __cxx11::string::find_first_not_of((string *)&local_40,'0',0), uVar4 != 0)) {
        if (uVar4 == 0xffffffff) {
          uVar4 = local_3c - 1;
          if (local_3c == 0) {
            *(char *)local_40 = '\0';
          }
          else if (uVar4 != 0) goto LAB_41cd1c88;
        }
        else {
LAB_41cd1c88:
          uVar7 = local_3c;
          if (uVar4 <= local_3c) {
            uVar7 = uVar4;
          }
          __cxx11::string::_M_erase((string *)&local_40,0,uVar7);
        }
      }
      if ((bVar12) && ((char)*local_40 != '0')) {
        __cxx11::string::_M_replace_aux((string *)&local_40,0,0,1,'-');
      }
      uVar4 = local_54;
      if (local_54 != 0) {
        if (uVar2 == 0) {
          local_74._0_1_ = (undefined1)local_ac;
        }
        uVar7 = local_54 + 1;
        if (local_58 == local_50) {
          uVar8 = 0xf;
        }
        else {
          uVar8 = local_50[0];
        }
        if (uVar8 < uVar7) {
          __cxx11::string::_M_mutate((string *)&local_58,local_54,0,(char *)0x0,1);
        }
        *(undefined1 *)((int)local_58 + uVar4) = (undefined1)local_74;
        *(undefined1 *)((int)local_58 + uVar7) = 0;
        local_54 = uVar7;
        iVar15 = __verify_grouping(*(char **)(iVar16 + 8),*(uint *)(iVar16 + 0xc),
                                   (string *)&local_58);
        if (iVar15 == 0) {
          *param_8 = *param_8 | 4;
        }
      }
      if ((uVar2 == 0) || (*(int *)(iVar16 + 0x2c) == local_ac)) {
        __cxx11::string::swap(param_9,(string *)&local_40);
        bVar19 = param_4 == 0xffffffff;
        bVar12 = param_3 != (int *)0x0 && bVar19;
        goto joined_r0x41cd1732;
      }
    }
LAB_41cd1712:
    bVar19 = param_4 == 0xffffffff;
    bVar12 = bVar19;
    if (param_3 == (int *)0x0) {
      bVar12 = false;
    }
    goto LAB_41cd1724;
  case 2:
    if ((*(int *)(param_7 + 0xc) << 0x16 < 0) || (1 < local_8c || local_a0 == 1)) goto LAB_41cd1800;
    if (local_a0 == 2) {
      if (((uVar9 != 0) || ((char)local_5c == '\x03')) || (local_5c._2_1_ == '\x01'))
      goto LAB_41cd1800;
    }
    else {
      if (local_a0 != 3) {
LAB_41cd14e2:
        uVar13 = 0;
        uVar14 = 1;
        break;
      }
      if (local_5c._3_1_ == '\x04') {
LAB_41cd1800:
        uVar7 = *(uint *)(iVar16 + 0x18);
        uVar4 = 0;
        do {
          bVar19 = param_4 == 0xffffffff;
          bVar17 = param_3 != (int *)0x0;
          bVar18 = bVar19;
          if (bVar17 && bVar19) {
            if ((uint)param_3[2] < (uint)param_3[3]) {
              bVar18 = false;
            }
            else {
              iVar15 = (**(code **)(*param_3 + 0x24))(param_3);
              if (iVar15 == -1) {
                param_3 = (int *)0x0;
              }
              bVar18 = iVar15 == -1 && (bVar17 && bVar19);
            }
          }
          if (param_5 != (int *)0x0 && param_6 == -1) {
            if (((uint)param_5[3] <= (uint)param_5[2]) &&
               (iVar15 = (**(code **)(*param_5 + 0x24))(param_5), iVar15 == -1)) {
              bVar18 = (bool)(bVar18 ^ 1);
              param_5 = (int *)0x0;
            }
          }
          else {
            bVar18 = (bool)(bVar18 ^ param_6 == -1);
          }
          if (uVar7 <= uVar4) {
            bVar18 = false;
          }
          if (!bVar18) {
            if (uVar4 != uVar7) goto LAB_41cd191a;
            uVar14 = 1;
            uVar13 = 0;
            goto LAB_41cd159a;
          }
          uVar8 = param_4;
          if (param_3 != (int *)0x0 && bVar19) {
            pcVar10 = (char *)param_3[2];
            if ((char *)param_3[3] <= pcVar10) {
              uVar8 = (**(code **)(*param_3 + 0x24))(param_3);
              if (uVar8 == 0xffffffff) {
                param_3 = (int *)0x0;
              }
              goto LAB_41cd1844;
            }
            if (*pcVar10 != *(char *)(*(int *)(iVar16 + 0x14) + uVar4)) goto code_r0x41cd1916;
LAB_41cd185c:
            param_3[2] = (int)(pcVar10 + 1);
          }
          else {
LAB_41cd1844:
            if ((uint)*(byte *)(*(int *)(iVar16 + 0x14) + uVar4) != (uVar8 & 0xff))
            goto LAB_41cd191a;
            pcVar10 = (char *)param_3[2];
            if (pcVar10 < (char *)param_3[3]) goto LAB_41cd185c;
            (**(code **)(*param_3 + 0x28))(param_3);
          }
          uVar4 = uVar4 + 1;
          param_4 = 0xffffffff;
        } while( true );
      }
      uVar14 = uVar9;
      if (local_5c._3_1_ != '\x03') {
        uVar14 = 0;
      }
      if (uVar14 != 0) goto LAB_41cd1800;
    }
    goto LAB_41cd15ac;
  case 3:
    if (*(int *)(iVar16 + 0x20) == 0) {
      if (*(int *)(iVar16 + 0x28) != 0) {
LAB_41cd19f2:
        bVar19 = param_4 == 0xffffffff;
        bVar18 = bVar19;
        if (param_3 != (int *)0x0 && bVar19) goto LAB_41cd1b2c;
        goto LAB_41cd1a0c;
      }
LAB_41cd14aa:
      uVar14 = uVar9 ^ 1;
      uVar13 = uVar9;
    }
    else {
      bVar19 = param_4 == 0xffffffff;
      if (param_3 != (int *)0x0 && bVar19) {
        if ((uint)param_3[2] < (uint)param_3[3]) {
          bVar18 = false;
        }
        else {
          iVar15 = (**(code **)(*param_3 + 0x24))(param_3);
          bVar18 = iVar15 == -1;
          if (bVar18) {
            param_3 = (int *)0x0;
          }
        }
      }
      else {
        bVar18 = bVar19;
      }
      bVar17 = param_6 == -1;
      if (param_5 != (int *)0x0 && bVar17) {
        if ((uint)param_5[2] < (uint)param_5[3]) {
          bVar17 = false;
        }
        else {
          iVar15 = (**(code **)(*param_5 + 0x24))(param_5);
          bVar17 = iVar15 == -1;
          if (bVar17) {
            param_5 = (int *)0x0;
          }
        }
      }
      if (bVar17 == bVar18) {
LAB_41cd17cc:
        if (*(int *)(iVar16 + 0x28) != 0) goto LAB_41cd19f2;
LAB_41cd17d6:
        if (*(int *)(iVar16 + 0x20) == 0) goto LAB_41cd14aa;
        uVar13 = 0;
        uVar14 = 1;
        bVar12 = true;
        break;
      }
      if (param_3 == (int *)0x0 || !bVar19) {
        uVar4 = param_4;
LAB_41cd1c26:
        if ((uint)**(byte **)(iVar16 + 0x1c) == (uVar4 & 0xff)) {
          pcVar10 = (char *)param_3[2];
          local_8c = *(uint *)(iVar16 + 0x20);
          if (pcVar10 < (char *)param_3[3]) goto LAB_41cd1c42;
          (**(code **)(*param_3 + 0x28))(param_3);
LAB_41cd1c46:
          param_4 = 0xffffffff;
          goto LAB_41cd14e2;
        }
        goto LAB_41cd17cc;
      }
      pcVar10 = (char *)param_3[2];
      if ((char *)param_3[3] <= pcVar10) {
        uVar4 = (**(code **)(*param_3 + 0x24))(param_3);
        if (uVar4 == 0xffffffff) {
          param_3 = (int *)0x0;
        }
        goto LAB_41cd1c26;
      }
      if (*pcVar10 == **(char **)(iVar16 + 0x1c)) {
        local_8c = *(uint *)(iVar16 + 0x20);
LAB_41cd1c42:
        param_3[2] = (int)(pcVar10 + 1);
        goto LAB_41cd1c46;
      }
      if (*(int *)(iVar16 + 0x28) == 0) goto LAB_41cd17d6;
LAB_41cd1b2c:
      if ((uint)param_3[3] <= (uint)param_3[2]) {
        iVar15 = (**(code **)(*param_3 + 0x24))(param_3);
        bVar18 = true;
        if (iVar15 == -1) {
          param_3 = (int *)0x0;
          bVar19 = true;
          goto LAB_41cd1a0c;
        }
      }
      bVar18 = true;
      bVar19 = false;
LAB_41cd1a0c:
      bVar17 = param_6 == -1;
      if (param_5 != (int *)0x0 && bVar17) {
        if ((uint)param_5[2] < (uint)param_5[3]) {
          bVar17 = false;
        }
        else {
          iVar15 = (**(code **)(*param_5 + 0x24))(param_5);
          bVar17 = iVar15 == -1;
          if (bVar17) {
            param_5 = (int *)0x0;
          }
        }
      }
      if (bVar19 == bVar17) {
LAB_41cd1a2a:
        if ((*(int *)(iVar16 + 0x20) == 0) || (*(int *)(iVar16 + 0x28) != 0)) goto LAB_41cd14aa;
        uVar14 = 1;
        bVar12 = true;
        uVar13 = 0;
      }
      else {
        if (param_3 == (int *)0x0) {
          bVar18 = false;
        }
        if (bVar18) {
          pcVar10 = (char *)param_3[2];
          if ((char *)param_3[3] <= pcVar10) {
            uVar4 = (**(code **)(*param_3 + 0x24))(param_3);
            if (uVar4 == 0xffffffff) {
              param_3 = (int *)0x0;
            }
            goto LAB_41cd1a74;
          }
          if (**(char **)(iVar16 + 0x24) != *pcVar10) goto LAB_41cd1a2a;
          local_8c = *(uint *)(iVar16 + 0x28);
LAB_41cd1a90:
          param_3[2] = (int)(pcVar10 + 1);
        }
        else {
          uVar4 = param_4;
LAB_41cd1a74:
          if ((uint)**(byte **)(iVar16 + 0x24) != (uVar4 & 0xff)) goto LAB_41cd1a2a;
          pcVar10 = (char *)param_3[2];
          local_8c = *(uint *)(iVar16 + 0x28);
          if (pcVar10 < (char *)param_3[3]) goto LAB_41cd1a90;
          (**(code **)(*param_3 + 0x28))(param_3);
        }
        uVar14 = 1;
        uVar13 = 0;
        param_4 = 0xffffffff;
        bVar12 = true;
      }
    }
    break;
  case 4:
    while( true ) {
      bVar19 = param_4 == 0xffffffff;
      if (param_3 != (int *)0x0 && bVar19) {
        if ((uint)param_3[2] < (uint)param_3[3]) {
          bVar18 = false;
        }
        else {
          iVar15 = (**(code **)(*param_3 + 0x24))(param_3);
          bVar18 = iVar15 == -1;
          if (bVar18) {
            param_3 = (int *)0x0;
          }
        }
      }
      else {
        bVar18 = bVar19;
      }
      bVar17 = param_6 == -1;
      if (param_5 != (int *)0x0 && bVar17) {
        if ((uint)param_5[2] < (uint)param_5[3]) {
          bVar17 = false;
        }
        else {
          iVar15 = (**(code **)(*param_5 + 0x24))(param_5);
          bVar17 = iVar15 == -1;
          if (bVar17) {
            param_5 = (int *)0x0;
          }
        }
      }
      uVar13 = uVar2;
      if (bVar18 == bVar17) break;
      if (param_3 != (int *)0x0 && bVar19) {
        if ((byte *)param_3[2] < (byte *)param_3[3]) {
          uVar4 = (uint)*(byte *)param_3[2];
        }
        else {
          uVar4 = (**(code **)(*param_3 + 0x24))(param_3);
          if (uVar4 == 0xffffffff) {
            uVar4 = 0xff;
            param_3 = (int *)0x0;
          }
          else {
            uVar4 = uVar4 & 0xff;
          }
        }
      }
      else {
        uVar4 = param_4 & 0xff;
      }
      pvVar5 = memchr((void *)(iVar16 + 0x39),uVar4,10);
      uVar8 = local_3c;
      uVar7 = local_54;
      if (pvVar5 == (void *)0x0) {
        if (*(byte *)(iVar16 + 0x11) != uVar4) {
          uVar13 = 1;
        }
        if (uVar13 == 0) {
          if (0 < *(int *)(iVar16 + 0x2c)) {
            local_74 = local_ac;
            uVar2 = 1;
            local_ac = 0;
            goto LAB_41cd1258;
          }
          break;
        }
        uVar14 = uVar13;
        if (((*(byte *)(iVar16 + 0x10) == 0) ||
            (uVar14 = (ushort)*(byte *)(iVar16 + 0x10), *(byte *)(iVar16 + 0x12) != uVar4)) ||
           (uVar14 = uVar2, uVar2 != 0)) goto LAB_41cd158c;
        if (local_ac == 0) {
          uVar14 = 0;
          goto LAB_41cd158c;
        }
        uVar8 = local_54 + 1;
        if (local_58 == local_50) {
          uVar4 = 0xf;
        }
        else {
          uVar4 = local_50[0];
        }
        if (uVar4 < uVar8) {
          __cxx11::string::_M_mutate((string *)&local_58,local_54,0,(char *)0x0,1);
        }
        *(char *)((int)local_58 + uVar7) = (char)local_ac;
        local_ac = 0;
        *(undefined1 *)((int)local_58 + uVar8) = 0;
        uVar4 = param_3[2];
        local_54 = uVar8;
        if (uVar4 < (uint)param_3[3]) goto LAB_41cd1260;
LAB_41cd132e:
        (**(code **)(*param_3 + 0x28))(param_3);
      }
      else {
        uVar4 = local_3c + 1;
        cVar1 = *(char *)((int)pvVar5 + (money_base::_S_atoms - (iVar16 + 0x38)));
        if (local_40 == local_38) {
          uVar7 = 0xf;
        }
        else {
          uVar7 = local_38[0];
        }
        if (uVar7 < uVar4) {
          __cxx11::string::_M_mutate((string *)&local_40,local_3c,0,(char *)0x0,1);
        }
        *(char *)((int)local_40 + uVar8) = cVar1;
        local_ac = local_ac + 1;
        *(char *)((int)local_40 + uVar4) = '\0';
        local_3c = uVar4;
LAB_41cd1258:
        uVar4 = param_3[2];
        if ((uint)param_3[3] <= uVar4) goto LAB_41cd132e;
LAB_41cd1260:
        param_3[2] = uVar4 + 1;
      }
      param_4 = 0xffffffff;
    }
    uVar14 = 1;
    uVar2 = uVar13;
LAB_41cd158c:
    if (local_3c == 0) goto LAB_41cd1712;
LAB_41cd1594:
    uVar13 = (uVar14 ^ 1) & 0xff;
    break;
  default:
    uVar14 = 1;
    uVar13 = 0;
  }
  goto LAB_41cd159a;
code_r0x41cd1916:
  param_4 = 0xffffffff;
LAB_41cd191a:
  if (uVar4 != 0) goto LAB_41cd1712;
  bVar19 = (*(uint *)(param_7 + 0xc) & 0x200) == 0;
  uVar14 = (ushort)bVar19;
  uVar13 = (ushort)!bVar19;
LAB_41cd159a:
  if (3 < local_a0) {
    uVar13 = uVar13 | 1;
  }
  if (uVar13 != 0) goto LAB_41cd1342;
LAB_41cd15ac:
  local_a0 = local_a0 + 1;
  local_9c = (undefined4 *)((int)local_9c + 1);
  goto LAB_41cd1200;
code_r0x41cd164c:
  param_4 = 0xffffffff;
  uVar13 = (uVar14 ^ 1) & 0xff;
  goto LAB_41cd159a;
code_r0x41cd18d6:
  param_4 = 0xffffffff;
  bVar19 = true;
  bVar12 = true;
LAB_41cd1724:
  *param_8 = *param_8 | 4;
joined_r0x41cd1732:
  if (bVar12 != false) {
    if ((uint)param_3[2] < (uint)param_3[3]) {
      bVar19 = false;
    }
    else {
      iVar15 = (**(code **)(*param_3 + 0x24))(param_3);
      if (iVar15 == -1) {
        param_3 = (int *)0x0;
        bVar19 = bVar12;
      }
      else {
        bVar19 = false;
      }
    }
  }
  bVar12 = param_6 == -1;
  if (param_5 != (int *)0x0 && bVar12) {
    if ((uint)param_5[2] < (uint)param_5[3]) {
      bVar12 = false;
    }
    else {
      iVar15 = (**(code **)(*param_5 + 0x24))(param_5);
      bVar12 = iVar15 == -1;
    }
  }
  if (bVar12 == bVar19) {
    *param_8 = *param_8 | 2;
  }
  *param_1 = (int)param_3;
  param_1[1] = param_4;
  if (local_40 != local_38) {
    operator_delete(local_40);
  }
  if (local_58 != local_50) {
    operator_delete(local_58);
  }
  return param_1;
}
