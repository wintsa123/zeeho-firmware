// 功能：实现 _M_extract<false>：查询、读取或获取所需数据；调用 std::istreambuf_iterator<char, std::char_traits<char> > >::_M_extract<false>、std::istreambuf_iterator<char,std::char_traits<char>>>::_M_extract<false>、use_facet<std::ctype<char>>、locale::id::_M_id、operator_new，操作全局量 PTR_…
// 名称：_M_extract<false>
// 地址：0x41cfcd64
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* std::istreambuf_iterator<char, std::char_traits<char> > std::money_get<char,
   std::istreambuf_iterator<char, std::char_traits<char> >
   >::_M_extract<false>(std::istreambuf_iterator<char, std::char_traits<char> >,
   std::istreambuf_iterator<char, std::char_traits<char> >, std::ios_base&, std::_Ios_Iostate&,
   std::string&) const */

int * std::money_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::_M_extract<false>
                (int *param_1,undefined4 param_2,int *param_3,uint param_4,int *param_5,int param_6,
                int param_7,uint *param_8,string *param_9)

{
  byte bVar1;
  char cVar2;
  ctype *pcVar3;
  uint uVar4;
  void *pvVar5;
  int iVar6;
  __moneypunct_cache<char,false> *this;
  uint uVar7;
  uint uVar8;
  byte bVar9;
  char *pcVar10;
  undefined1 *puVar11;
  byte *pbVar12;
  bool bVar13;
  undefined1 *puVar14;
  int iVar15;
  undefined1 *puVar16;
  int iVar17;
  locale *plVar18;
  undefined1 *puVar19;
  byte bVar20;
  bool bVar21;
  bool bVar22;
  byte bVar23;
  int local_70;
  undefined4 *local_6c;
  uint local_64;
  undefined1 *local_4c;
  int *local_40;
  uint local_3c;
  undefined1 auStack_38 [4];
  int local_34;
  char *local_30;
  undefined4 local_2c;

  plVar18 = (locale *)(param_7 + 0x6c);
  local_40 = param_3;
  local_3c = param_4;
  pcVar3 = use_facet<std::ctype<char>>(plVar18);
  uVar4 = locale::id::_M_id((id *)&moneypunct<char,false>::id);
  iVar15 = *(int *)(*(int *)(param_7 + 0x6c) + 0xc);
  iVar17 = *(int *)(iVar15 + uVar4 * 4);
  if (iVar17 == 0) {
    this = operator_new(0x44);
    *(undefined4 *)(this + 4) = 0;
    *(undefined4 *)(this + 8) = 0;
    *(undefined ***)this = &PTR____moneypunct_cache_41d63e88;
    *(undefined4 *)(this + 0xc) = 0;
    *(undefined2 *)(this + 0x10) = 0;
    this[0x12] = (__moneypunct_cache<char,false>)0x0;
    *(undefined4 *)(this + 0x14) = 0;
    *(undefined4 *)(this + 0x18) = 0;
    *(undefined4 *)(this + 0x1c) = 0;
    *(undefined4 *)(this + 0x20) = 0;
    *(undefined4 *)(this + 0x24) = 0;
    *(undefined4 *)(this + 0x28) = 0;
    *(undefined4 *)(this + 0x2c) = 0;
    *(undefined4 *)(this + 0x30) = 0;
    *(undefined4 *)(this + 0x34) = 0;
    this[0x43] = (__moneypunct_cache<char,false>)0x0;
    __moneypunct_cache<char,false>::_M_cache(this,plVar18);
    locale::_Impl::_M_install_cache(*(_Impl **)(param_7 + 0x6c),(facet *)this,uVar4);
    iVar17 = *(int *)(iVar15 + uVar4 * 4);
  }
  bVar9 = 0;
  if ((*(int *)(iVar17 + 0x20) != 0) && (bVar9 = 0, *(int *)(iVar17 + 0x28) != 0)) {
    bVar9 = 1;
  }
  local_34 = 0x41d6af20;
  if (*(char *)(iVar17 + 0x10) != '\0') {
    std::string::reserve((string *)&local_34,0x20);
  }
  local_30 = std::string::_Rep::_S_empty_rep_storage + 0xc;
  std::string::reserve((string *)&local_30,0x20);
  local_2c = *(undefined4 *)(iVar17 + 0x34);
  bVar20 = 0;
  puVar16 = (undefined1 *)0x0;
  local_4c = (undefined1 *)0x0;
  local_64 = 0;
  bVar13 = false;
  local_70 = 1;
  local_6c = &local_2c;
  do {
    switch(*(undefined1 *)local_6c) {
    case 0:
LAB_41cfce24:
      bVar23 = 1;
      goto joined_r0x41cfd092;
    case 1:
      iVar15 = istreambuf_iterator<char,std::char_traits<char>>::equal
                         ((istreambuf_iterator<char,std::char_traits<char>> *)&local_40,
                          (istreambuf_iterator *)&param_5);
      if ((iVar15 == 0) &&
         (bVar1 = FUN_41cf0a30((istreambuf_iterator<char,std::char_traits<char>> *)&local_40,
                               local_3c),
         (int)((uint)*(ushort *)(*(int *)(pcVar3 + 0x18) + (uint)bVar1 * 2) << 0x12) < 0)) {
        if ((uint)local_40[2] < (uint)local_40[3]) {
          local_40[2] = local_40[2] + 1;
        }
        else {
          FUN_41cf0a28();
        }
        local_3c = 0xffffffff;
        goto LAB_41cfce24;
      }
      bVar23 = 0;
joined_r0x41cfd092:
      if (local_70 == 4) goto LAB_41cfce2c;
      while( true ) {
        bVar22 = local_3c == 0xffffffff;
        if (local_40 != (int *)0x0 && bVar22) {
          if (((uint)local_40[2] < (uint)local_40[3]) ||
             (iVar15 = (**(code **)(*local_40 + 0x24))(), iVar15 != -1)) {
            bVar22 = false;
          }
          else {
            local_40 = (int *)0x0;
            bVar22 = true;
          }
        }
        bVar21 = param_6 == -1;
        if (param_5 != (int *)0x0 && bVar21) {
          if ((uint)param_5[2] < (uint)param_5[3]) {
            bVar21 = false;
          }
          else {
            iVar15 = (**(code **)(*param_5 + 0x24))();
            bVar21 = iVar15 == -1;
            if (bVar21) {
              param_5 = (int *)0x0;
            }
          }
        }
        if (bVar22 == bVar21) break;
        uVar4 = local_3c;
        if (local_40 == (int *)0x0 || local_3c != 0xffffffff) {
LAB_41cfd0dc:
          if (-1 < (int)((uint)*(ushort *)(*(int *)(pcVar3 + 0x18) + (uVar4 & 0xff) * 2) << 0x12))
          break;
          pbVar12 = (byte *)local_40[2];
          if (pbVar12 < (byte *)local_40[3]) goto LAB_41cfd0f6;
          (**(code **)(*local_40 + 0x28))();
        }
        else {
          pbVar12 = (byte *)local_40[2];
          if ((byte *)local_40[3] <= pbVar12) {
            uVar4 = (**(code **)(*local_40 + 0x24))();
            if (uVar4 == 0xffffffff) {
              local_40 = (int *)0x0;
            }
            goto LAB_41cfd0dc;
          }
          if (-1 < (int)((uint)*(ushort *)(*(int *)(pcVar3 + 0x18) + (uint)*pbVar12 * 2) << 0x12))
          break;
LAB_41cfd0f6:
          local_40[2] = (int)(pbVar12 + 1);
        }
        local_3c = 0xffffffff;
      }
LAB_41cfd182:
      bVar1 = bVar23 ^ 1;
      break;
    case 2:
      if ((-1 < *(int *)(param_7 + 0xc) << 0x16) && (local_64 < 2 && local_70 != 1)) {
        if (local_70 != 2) {
          if (local_70 != 3) goto switchD_41cfce14_default;
          if (local_2c._3_1_ != '\x04') {
            bVar1 = bVar9;
            if (local_2c._3_1_ != '\x03') {
              bVar1 = 0;
            }
            if (bVar1 == 0) goto LAB_41cfd19a;
          }
          goto LAB_41cfd38c;
        }
        if (((bVar9 != 0) || ((char)local_2c == '\x03')) || (local_2c._2_1_ == '\x01'))
        goto LAB_41cfd38c;
        goto LAB_41cfd19a;
      }
LAB_41cfd38c:
      uVar4 = *(uint *)(iVar17 + 0x18);
      uVar7 = 0;
      while( true ) {
        bVar22 = local_3c == 0xffffffff;
        bVar21 = local_40 != (int *)0x0;
        if (bVar21 && bVar22) {
          if (((uint)local_40[2] < (uint)local_40[3]) ||
             (iVar15 = (**(code **)(*local_40 + 0x24))(), iVar15 != -1)) {
            bVar22 = false;
          }
          else {
            local_40 = (int *)0x0;
            bVar22 = bVar21 && bVar22;
          }
        }
        if (param_5 != (int *)0x0 && param_6 == -1) {
          if (((uint)param_5[3] <= (uint)param_5[2]) &&
             (iVar15 = (**(code **)(*param_5 + 0x24))(), iVar15 == -1)) {
            bVar22 = (bool)(bVar22 ^ 1);
            param_5 = (int *)0x0;
          }
        }
        else {
          bVar22 = (bool)(bVar22 ^ param_6 == -1);
        }
        if (uVar4 <= uVar7) {
          bVar22 = false;
        }
        if (!bVar22) break;
        uVar8 = local_3c;
        if (local_40 == (int *)0x0 || local_3c != 0xffffffff) {
LAB_41cfd3e0:
          if ((uint)*(byte *)(*(int *)(iVar17 + 0x14) + uVar7) != (uVar8 & 0xff)) goto LAB_41cfd494;
          pcVar10 = (char *)local_40[2];
          if (pcVar10 < (char *)local_40[3]) goto LAB_41cfd3f6;
          (**(code **)(*local_40 + 0x28))();
        }
        else {
          pcVar10 = (char *)local_40[2];
          if ((char *)local_40[3] <= pcVar10) {
            uVar8 = (**(code **)(*local_40 + 0x24))();
            if (uVar8 == 0xffffffff) {
              local_40 = (int *)0x0;
            }
            goto LAB_41cfd3e0;
          }
          if (*(char *)(*(int *)(iVar17 + 0x14) + uVar7) != *pcVar10) goto LAB_41cfd494;
LAB_41cfd3f6:
          local_40[2] = (int)(pcVar10 + 1);
        }
        uVar7 = uVar7 + 1;
        local_3c = 0xffffffff;
      }
      if (uVar7 == uVar4) {
        bVar23 = 1;
        bVar1 = 0;
        break;
      }
LAB_41cfd494:
      if (uVar7 == 0) {
        bVar23 = (*(uint *)(param_7 + 0xc) & 0x200) == 0;
        bVar1 = !(bool)bVar23;
        break;
      }
      goto LAB_41cfd25a;
    case 3:
      if (*(int *)(iVar17 + 0x20) == 0) {
        if (*(int *)(iVar17 + 0x28) != 0) {
LAB_41cfd55e:
          iVar15 = istreambuf_iterator<char,std::char_traits<char>>::equal
                             ((istreambuf_iterator<char,std::char_traits<char>> *)&local_40,
                              (istreambuf_iterator *)&param_5);
          if ((iVar15 == 0) &&
             (cVar2 = FUN_41cf0a30((istreambuf_iterator<char,std::char_traits<char>> *)&local_40,
                                   local_3c), **(char **)(iVar17 + 0x24) == cVar2)) {
            local_64 = *(uint *)(iVar17 + 0x28);
            if ((uint)local_40[2] < (uint)local_40[3]) {
              local_40[2] = local_40[2] + 1;
            }
            else {
              FUN_41cf0a28();
            }
            bVar23 = 1;
            bVar13 = true;
            local_3c = 0xffffffff;
            bVar1 = 0;
            break;
          }
          if ((*(int *)(iVar17 + 0x20) != 0) && (*(int *)(iVar17 + 0x28) == 0)) goto LAB_41cfd33e;
        }
LAB_41cfd13a:
        bVar23 = bVar9 ^ 1;
        bVar1 = bVar9;
      }
      else {
        iVar15 = istreambuf_iterator<char,std::char_traits<char>>::equal
                           ((istreambuf_iterator<char,std::char_traits<char>> *)&local_40,
                            (istreambuf_iterator *)&param_5);
        if ((iVar15 == 0) &&
           (cVar2 = FUN_41cf0a30((istreambuf_iterator<char,std::char_traits<char>> *)&local_40,
                                 local_3c), **(char **)(iVar17 + 0x1c) == cVar2)) {
          local_64 = *(uint *)(iVar17 + 0x20);
          if ((uint)local_40[2] < (uint)local_40[3]) {
            local_40[2] = local_40[2] + 1;
          }
          else {
            FUN_41cf0a28();
          }
          bVar23 = 1;
          local_3c = 0xffffffff;
          bVar1 = 0;
        }
        else {
          if (*(int *)(iVar17 + 0x28) != 0) goto LAB_41cfd55e;
          if (*(int *)(iVar17 + 0x20) == 0) goto LAB_41cfd13a;
LAB_41cfd33e:
          bVar1 = 0;
          bVar23 = 1;
          bVar13 = true;
        }
      }
      break;
    case 4:
      while( true ) {
        bVar22 = local_3c == 0xffffffff;
        if (local_40 != (int *)0x0 && bVar22) {
          if (((uint)local_40[2] < (uint)local_40[3]) ||
             (iVar15 = (**(code **)(*local_40 + 0x24))(), iVar15 != -1)) {
            bVar22 = false;
          }
          else {
            local_40 = (int *)0x0;
            bVar22 = true;
          }
        }
        bVar21 = param_6 == -1;
        if (param_5 != (int *)0x0 && bVar21) {
          if ((uint)param_5[2] < (uint)param_5[3]) {
            bVar21 = false;
          }
          else {
            iVar15 = (**(code **)(*param_5 + 0x24))();
            bVar21 = iVar15 == -1;
            if (bVar21) {
              param_5 = (int *)0x0;
            }
          }
        }
        bVar1 = bVar20;
        if (bVar21 == bVar22) break;
        if (local_40 == (int *)0x0 || local_3c != 0xffffffff) {
          uVar4 = local_3c & 0xff;
        }
        else if ((byte *)local_40[2] < (byte *)local_40[3]) {
          uVar4 = (uint)*(byte *)local_40[2];
        }
        else {
          uVar4 = (**(code **)(*local_40 + 0x24))();
          if (uVar4 == 0xffffffff) {
            uVar4 = 0xff;
            local_40 = (int *)0x0;
          }
          else {
            uVar4 = uVar4 & 0xff;
          }
        }
        pvVar5 = memchr((void *)(iVar17 + 0x39),uVar4,10);
        if (pvVar5 == (void *)0x0) {
          if (*(byte *)(iVar17 + 0x11) != uVar4) {
            bVar1 = 1;
          }
          if (bVar1 == 0) {
            if (0 < *(int *)(iVar17 + 0x2c)) {
              bVar20 = 1;
              puVar11 = (undefined1 *)0x0;
              local_4c = puVar16;
              goto LAB_41cfcf40;
            }
            break;
          }
          bVar23 = bVar1;
          if (((*(byte *)(iVar17 + 0x10) == 0) ||
              (bVar23 = *(byte *)(iVar17 + 0x10), *(byte *)(iVar17 + 0x12) != uVar4)) ||
             (bVar23 = bVar20, bVar20 != 0)) goto LAB_41cfd178;
          if (puVar16 == (undefined1 *)0x0) {
            bVar23 = 0;
            goto LAB_41cfd178;
          }
          puVar19 = *(undefined1 **)(local_34 + -0xc);
          puVar14 = puVar19 + 1;
          if ((*(undefined1 **)(local_34 + -8) < puVar14) ||
             (DataMemoryBarrier(0x1b), 0 < *(int *)(local_34 + -4))) {
            std::string::reserve((string *)&local_34,(uint)puVar14);
          }
          *(char *)(local_34 + *(int *)(local_34 + -0xc)) = (char)puVar16;
          puVar11 = (undefined1 *)(local_34 + -0xc);
          bVar22 = puVar11 != std::string::_Rep::_S_empty_rep_storage;
          if (bVar22) {
            *(undefined1 **)(local_34 + -0xc) = puVar14;
            puVar19 = puVar19 + (int)puVar11;
            puVar11 = (undefined1 *)0x0;
            *(undefined4 *)(local_34 + -4) = 0;
          }
          if (bVar22) {
            puVar19[0xd] = (char)puVar11;
          }
          else {
            puVar11 = (undefined1 *)0x0;
          }
          uVar4 = local_40[2];
          if (uVar4 < (uint)local_40[3]) goto LAB_41cfcf4a;
LAB_41cfd040:
          (**(code **)(*local_40 + 0x28))();
        }
        else {
          iVar15 = *(int *)(local_30 + -0xc);
          uVar4 = iVar15 + 1;
          cVar2 = *(char *)((int)pvVar5 + (money_base::_S_atoms - (iVar17 + 0x38)));
          if ((*(uint *)(local_30 + -8) < uVar4) ||
             (DataMemoryBarrier(0x1b), 0 < *(int *)(local_30 + -4))) {
            std::string::reserve((string *)&local_30,uVar4);
          }
          local_30[*(int *)(local_30 + -0xc)] = cVar2;
          if (local_30 + -0xc != std::string::_Rep::_S_empty_rep_storage) {
            *(uint *)(local_30 + -0xc) = uVar4;
            local_30[-0xffffffff00000004] = '\0';
            local_30[-0xffffffff00000003] = '\0';
            local_30[-0xffffffff00000002] = '\0';
            local_30[-0xffffffff00000001] = '\0';
            (local_30 + -0xc)[iVar15 + 0xd] = '\0';
          }
          puVar11 = puVar16 + 1;
LAB_41cfcf40:
          uVar4 = local_40[2];
          if ((uint)local_40[3] <= uVar4) goto LAB_41cfd040;
LAB_41cfcf4a:
          local_40[2] = uVar4 + 1;
        }
        local_3c = 0xffffffff;
        puVar16 = puVar11;
      }
      bVar23 = 1;
      bVar20 = bVar1;
LAB_41cfd178:
      if (*(int *)(local_30 + -0xc) != 0) goto LAB_41cfd182;
      goto LAB_41cfd25a;
    default:
switchD_41cfce14_default:
      bVar23 = 1;
      bVar1 = 0;
    }
    if (3 < local_70) {
      bVar1 = bVar1 | 1;
    }
    if (bVar1 != 0) goto LAB_41cfce2c;
LAB_41cfd19a:
    local_70 = local_70 + 1;
    local_6c = (undefined4 *)((int)local_6c + 1);
  } while( true );
code_r0x41cfd460:
  bVar13 = true;
  bVar22 = true;
  goto LAB_41cfd270;
LAB_41cfce2c:
  if (local_64 < 2) {
    bVar9 = 0;
  }
  else {
    bVar9 = bVar23 & 1;
  }
  if (bVar9 != 0) {
    if (bVar13) {
      iVar15 = *(int *)(iVar17 + 0x24);
    }
    else {
      iVar15 = *(int *)(iVar17 + 0x1c);
    }
    uVar4 = 1;
    do {
      bVar22 = local_3c == 0xffffffff;
      bVar21 = local_40 != (int *)0x0;
      if (bVar21 && bVar22) {
        if (((uint)local_40[2] < (uint)local_40[3]) ||
           (iVar6 = (**(code **)(*local_40 + 0x24))(), iVar6 != -1)) {
          bVar22 = false;
        }
        else {
          local_40 = (int *)0x0;
          bVar22 = bVar21 && bVar22;
        }
      }
      if (param_5 != (int *)0x0 && param_6 == -1) {
        if (((uint)param_5[3] <= (uint)param_5[2]) &&
           (iVar6 = (**(code **)(*param_5 + 0x24))(), iVar6 == -1)) {
          bVar22 = (bool)(bVar22 ^ 1);
          param_5 = (int *)0x0;
        }
      }
      else {
        bVar22 = (bool)(bVar22 ^ param_6 == -1);
      }
      if (local_64 <= uVar4) {
        bVar22 = false;
      }
      if (!bVar22) {
        if (uVar4 != local_64) goto LAB_41cfd25a;
        if (1 < *(uint *)(local_30 + -0xc)) goto LAB_41cfd1e2;
        goto LAB_41cfd20e;
      }
      uVar7 = local_3c;
      if (local_40 == (int *)0x0 || local_3c != 0xffffffff) {
LAB_41cfcea2:
        if ((uint)*(byte *)(iVar15 + uVar4) != (uVar7 & 0xff)) {
          bVar13 = local_3c == 0xffffffff;
          bVar22 = local_40 != (int *)0x0 && bVar13;
          goto LAB_41cfd270;
        }
        pcVar10 = (char *)local_40[2];
        if (pcVar10 < (char *)local_40[3]) goto LAB_41cfceb8;
        (**(code **)(*local_40 + 0x28))();
      }
      else {
        pcVar10 = (char *)local_40[2];
        if ((char *)local_40[3] <= pcVar10) {
          uVar7 = (**(code **)(*local_40 + 0x24))();
          if (uVar7 == 0xffffffff) {
            local_40 = (int *)0x0;
          }
          goto LAB_41cfcea2;
        }
        if (*pcVar10 != *(char *)(iVar15 + uVar4)) goto code_r0x41cfd460;
LAB_41cfceb8:
        local_40[2] = (int)(pcVar10 + 1);
      }
      uVar4 = uVar4 + 1;
      local_3c = 0xffffffff;
    } while( true );
  }
  if (bVar23 != 0) {
    if (1 < *(uint *)(local_30 + -0xc)) {
LAB_41cfd1e2:
      uVar4 = std::string::find_first_not_of((string *)&local_30,'0',0);
      if (uVar4 != 0) {
        uVar7 = *(uint *)(local_30 + -0xc);
        if (uVar4 == 0xffffffff) {
          uVar4 = uVar7 - 1;
        }
        if (uVar4 <= uVar7) {
          uVar7 = uVar4;
        }
        std::string::_M_mutate((string *)&local_30,0,uVar7,0);
      }
    }
LAB_41cfd20e:
    if (bVar13) {
      if (-1 < *(int *)(local_30 + -4)) {
        std::string::_M_leak_hard((string *)&local_30);
      }
      if (*local_30 != '0') {
        if (-1 < *(int *)(local_30 + -4)) {
          std::string::_M_leak_hard((string *)&local_30);
        }
        std::string::_M_replace_aux((string *)&local_30,0,0,1,'-');
        local_30[-0xffffffff00000004] = -1;
        local_30[-0xffffffff00000003] = -1;
        local_30[-0xffffffff00000002] = -1;
        local_30[-0xffffffff00000001] = -1;
      }
    }
    if (*(int *)(local_34 + -0xc) != 0) {
      if (bVar20 == 0) {
        local_4c._0_1_ = (char)puVar16;
      }
      std::string::push_back((string *)&local_34,(char)local_4c);
      iVar15 = __verify_grouping(*(char **)(iVar17 + 8),*(uint *)(iVar17 + 0xc),(string *)&local_34)
      ;
      if (iVar15 == 0) {
        *param_8 = *param_8 | 4;
      }
    }
    if ((bVar20 == 0) || (*(undefined1 **)(iVar17 + 0x2c) == puVar16)) {
      std::string::swap(param_9,(string *)&local_30);
      bVar13 = local_3c == 0xffffffff;
      bVar22 = local_40 != (int *)0x0 && bVar13;
      goto joined_r0x41cfd27e;
    }
  }
LAB_41cfd25a:
  bVar13 = local_3c == 0xffffffff;
  bVar22 = bVar13;
  if (local_40 == (int *)0x0) {
    bVar22 = false;
  }
LAB_41cfd270:
  *param_8 = *param_8 | 4;
joined_r0x41cfd27e:
  if (bVar22 != false) {
    if (((uint)local_40[2] < (uint)local_40[3]) ||
       (iVar15 = (**(code **)(*local_40 + 0x24))(), iVar15 != -1)) {
      bVar13 = false;
    }
    else {
      local_40 = (int *)0x0;
      bVar13 = bVar22;
    }
  }
  bVar22 = param_6 == -1;
  if (param_5 != (int *)0x0 && bVar22) {
    if (((uint)param_5[2] < (uint)param_5[3]) ||
       (iVar15 = (**(code **)(*param_5 + 0x24))(), iVar15 != -1)) {
      bVar22 = false;
    }
    else {
      param_5 = (int *)0x0;
      bVar22 = true;
    }
  }
  if (bVar13 == bVar22) {
    *param_8 = *param_8 | 2;
  }
  *param_1 = (int)local_40;
  param_1[1] = local_3c;
  if (local_30 + -0xc != std::string::_Rep::_S_empty_rep_storage) {
    FUN_41cf09d4(local_30 + -0xc,auStack_38);
  }
  if ((undefined1 *)(local_34 + -0xc) == std::string::_Rep::_S_empty_rep_storage) {
    return param_1;
  }
  FUN_41cf09d4((undefined1 *)(local_34 + -0xc),auStack_38);
  return param_1;
}
