// 功能：实现 _M_extract_int<long>：查询、读取或获取所需数据；调用 std::istreambuf_iterator<char, std::char_traits<char> > >::_M_extract_int<long>、std::istreambuf_iterator<char,std::char_traits<char>>>::_M_extract_int<long>、operator、equal、_M_get，操作全局量 LAB_002440fa、LAB_0024410a，根据条件分支…
// 名称：_M_extract_int<long>
// 地址：0x2440bc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* std::istreambuf_iterator<char, std::char_traits<char> > std::num_get<char,
   std::istreambuf_iterator<char, std::char_traits<char> >
   >::_M_extract_int<long>(std::istreambuf_iterator<char, std::char_traits<char> >,
   std::istreambuf_iterator<char, std::char_traits<char> >, std::ios_base&, std::_Ios_Iostate&,
   long&) const */

undefined4 *
std::num_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::_M_extract_int<long>
          (undefined4 *param_1,undefined4 param_2,int *param_3,uint param_4,int *param_5,
          uint param_6,int param_7,uint *param_8,uint *param_9)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  istreambuf_iterator<char,std::char_traits<char>> *this;
  uint uVar5;
  void *pvVar6;
  int iVar7;
  char cVar8;
  int iVar9;
  uint __c;
  bool bVar10;
  int iVar11;
  uint uVar12;
  bool bVar13;
  uint local_60;
  uint local_5c;
  int local_58;
  uint local_50;
  int *local_40;
  uint local_3c;
  __use_cache<std::__numpunct_cache<char>> a_Stack_34 [4];
  undefined1 auStack_30 [4];
  int local_2c [2];

  iVar11 = param_7;
  local_40 = param_3;
  local_3c = param_4;
  iVar3 = __use_cache<std::__numpunct_cache<char>>::operator()
                    (a_Stack_34,(locale *)(param_7 + 0x6c));
  uVar12 = *(uint *)(iVar11 + 0xc) & 0x4a;
  if (uVar12 == 0x40) {
    local_50 = 8;
LAB_002440fa:
    uVar4 = istreambuf_iterator<char,std::char_traits<char>>::equal
                      ((istreambuf_iterator<char,std::char_traits<char>> *)&local_40,
                       (istreambuf_iterator *)&param_5);
    if (uVar4 == 0) {
LAB_0024410a:
      bVar2 = istreambuf_iterator<char,std::char_traits<char>>::_M_get
                        ((istreambuf_iterator<char,std::char_traits<char>> *)&local_40);
      __c = (uint)bVar2;
      bVar13 = *(byte *)(iVar3 + 0x4a) == __c;
      if (bVar13) {
        cVar8 = *(char *)(iVar3 + 0x10);
LAB_00244132:
        if (((cVar8 == '\0') || (*(byte *)(iVar3 + 0x25) != __c)) &&
           (*(byte *)(iVar3 + 0x24) != __c)) {
          this = (istreambuf_iterator<char,std::char_traits<char>> *)
                 istreambuf_iterator<char,std::char_traits<char>>::operator++
                           ((istreambuf_iterator<char,std::char_traits<char>> *)&local_40);
          uVar4 = istreambuf_iterator<char,std::char_traits<char>>::equal
                            (this,(istreambuf_iterator *)&param_5);
          if (uVar4 == 0) {
            iVar11 = 0;
            bVar2 = istreambuf_iterator<char,std::char_traits<char>>::_M_get
                              ((istreambuf_iterator<char,std::char_traits<char>> *)&local_40);
            bVar10 = false;
            cVar8 = *(char *)(iVar3 + 0x10);
            __c = (uint)bVar2;
            goto LAB_0024429c;
          }
          cVar8 = *(char *)(iVar3 + 0x10);
          iVar11 = 0;
          bVar10 = false;
          goto joined_r0x00244336;
        }
      }
      else {
        cVar8 = *(char *)(iVar3 + 0x10);
        if (*(byte *)(iVar3 + 0x4b) == __c) goto LAB_00244132;
      }
      iVar11 = 0;
      bVar10 = false;
LAB_0024429c:
      do {
        if (((cVar8 != '\0') && (*(byte *)(iVar3 + 0x25) == __c)) ||
           (*(byte *)(iVar3 + 0x24) == __c)) {
LAB_0024453c:
          uVar4 = 0;
          goto joined_r0x00244336;
        }
        if (*(byte *)(iVar3 + 0x4e) == __c) {
          bVar10 = (bool)(bVar10 ^ 1);
          if (local_50 == 10) {
            bVar10 = true;
          }
          if (!bVar10) goto LAB_002442c2;
          if (uVar12 == 0 || local_50 == 8) {
            bVar10 = true;
            iVar11 = 0;
            local_50 = 8;
          }
          else {
            iVar11 = iVar11 + 1;
          }
        }
        else {
          if (!bVar10) goto LAB_0024453c;
LAB_002442c2:
          if ((*(byte *)(iVar3 + 0x4c) != __c) && (*(byte *)(iVar3 + 0x4d) != __c)) {
            uVar4 = 0;
            bVar10 = true;
            goto joined_r0x00244336;
          }
          if (uVar12 != 0 && local_50 != 0x10) {
            uVar4 = 0;
            bVar10 = true;
            goto LAB_00244164;
          }
          iVar11 = 0;
          local_50 = 0x10;
          bVar10 = false;
        }
        if (local_40 == (int *)0x0) {
LAB_00244526:
          if (param_5 != (int *)0x0) {
            if (param_6 == 0xffffffff) {
              iVar7 = 1;
              goto LAB_00244484;
            }
            goto LAB_00244498;
          }
LAB_0024432e:
          cVar8 = *(char *)(iVar3 + 0x10);
          uVar4 = 1;
          goto joined_r0x00244336;
        }
        if ((uint)local_40[2] < (uint)local_40[3]) {
          local_40[2] = local_40[2] + 1;
        }
        else {
          (**(code **)(*local_40 + 0x28))();
          local_3c = 0xffffffff;
          if (local_40 == (int *)0x0) goto LAB_00244526;
        }
        local_3c = 0xffffffff;
        if ((byte *)local_40[2] < (byte *)local_40[3]) {
          uVar4 = (uint)*(byte *)local_40[2];
        }
        else {
          uVar4 = (**(code **)(*local_40 + 0x24))();
          if (uVar4 == 0xffffffff) {
            local_40 = (int *)0x0;
            goto LAB_00244526;
          }
        }
        local_3c = uVar4;
        if (param_5 != (int *)0x0) {
          if (param_6 != 0xffffffff) goto LAB_0024432e;
          iVar7 = 0;
LAB_00244484:
          if ((byte *)param_5[2] < (byte *)param_5[3]) {
            uVar4 = (uint)*(byte *)param_5[2];
LAB_0024448e:
            iVar9 = 0;
            param_6 = uVar4;
          }
          else {
            uVar4 = (**(code **)(*param_5 + 0x24))(param_5);
            if (uVar4 != 0xffffffff) goto LAB_0024448e;
            iVar9 = 1;
            param_5 = (int *)0x0;
          }
          if (iVar9 == iVar7) goto LAB_0024432e;
        }
LAB_00244498:
        bVar2 = istreambuf_iterator<char,std::char_traits<char>>::_M_get
                          ((istreambuf_iterator<char,std::char_traits<char>> *)&local_40);
        __c = (uint)bVar2;
        if (!bVar10) goto LAB_00244668;
        cVar8 = *(char *)(iVar3 + 0x10);
      } while( true );
    }
    __c = 0;
    cVar8 = *(char *)(iVar3 + 0x10);
    iVar11 = 0;
    bVar10 = false;
    bVar13 = false;
    goto LAB_00244164;
  }
  if (uVar12 != 8) {
    local_50 = 10;
    goto LAB_002440fa;
  }
  uVar5 = istreambuf_iterator<char,std::char_traits<char>>::equal
                    ((istreambuf_iterator<char,std::char_traits<char>> *)&local_40,
                     (istreambuf_iterator *)&param_5);
  if (uVar5 == 0) {
    local_50 = 0x10;
    goto LAB_0024410a;
  }
  uVar4 = (uint)*(byte *)(iVar3 + 0x10);
  local_2c[0] = 0x375b94;
  if (uVar4 != 0) {
    __c = 0;
    local_50 = 0x10;
    iVar11 = 0;
    bVar10 = false;
    local_60 = 0x16;
    bVar13 = false;
    goto LAB_002445b8;
  }
  if (*(byte *)(iVar3 + 100) == 0) {
    bVar10 = false;
    iVar11 = 0;
    bVar13 = false;
    uVar12 = 0;
    cVar8 = '\0';
    bVar1 = false;
    goto LAB_00244218;
  }
  local_60 = 0x16;
  local_5c = 0x7ffffff;
  local_58 = 0x7fffffff;
  local_50 = 0x10;
  __c = 0;
  bVar10 = false;
  bVar13 = false;
  iVar11 = 0;
  uVar5 = (uint)*(byte *)(iVar3 + 100);
LAB_002443dc:
  if (uVar5 == 0) {
    uVar12 = 0;
    bVar1 = false;
    do {
      cVar8 = *(char *)(iVar3 + 0x10);
      if ((cVar8 == '\0') || (*(byte *)(iVar3 + 0x25) != __c)) {
        if ((*(byte *)(iVar3 + 0x24) == __c) ||
           (pvVar6 = memchr((void *)(iVar3 + 0x4e),__c,local_60), pvVar6 == (void *)0x0))
        goto LAB_00244578;
        iVar7 = (int)pvVar6 - (iVar3 + 0x4e);
        if (0xf < iVar7) {
          iVar7 = iVar7 + -6;
        }
        if (local_5c < uVar12) {
          bVar1 = true;
        }
        else {
          iVar11 = iVar11 + 1;
          if ((uint)(local_58 - iVar7) < local_50 * uVar12) {
            bVar1 = true;
          }
          uVar12 = local_50 * uVar12 + iVar7;
        }
      }
      else {
        if (iVar11 == 0) {
          uVar5 = 0;
          goto LAB_00244218;
        }
        std::string::push_back((string *)local_2c,(char)iVar11);
        iVar11 = 0;
      }
      if (local_40 == (int *)0x0) {
LAB_002445d6:
        if (param_5 == (int *)0x0) goto LAB_0024447c;
        if (param_6 == 0xffffffff) {
          iVar7 = 1;
          goto LAB_00244544;
        }
      }
      else {
        if ((uint)local_40[2] < (uint)local_40[3]) {
          local_40[2] = local_40[2] + 1;
        }
        else {
          (**(code **)(*local_40 + 0x28))();
          local_3c = 0xffffffff;
          if (local_40 == (int *)0x0) goto LAB_002445d6;
        }
        local_3c = 0xffffffff;
        if ((byte *)local_40[2] < (byte *)local_40[3]) {
          uVar4 = (uint)*(byte *)local_40[2];
        }
        else {
          uVar4 = (**(code **)(*local_40 + 0x24))();
          if (uVar4 == 0xffffffff) {
            local_40 = (int *)0x0;
            goto LAB_002445d6;
          }
        }
        local_3c = uVar4;
        if (param_5 != (int *)0x0) {
          if (param_6 != 0xffffffff) goto LAB_0024447c;
          iVar7 = 0;
LAB_00244544:
          if ((byte *)param_5[2] < (byte *)param_5[3]) {
            uVar4 = (uint)*(byte *)param_5[2];
LAB_0024454e:
            iVar9 = 0;
            param_6 = uVar4;
          }
          else {
            uVar4 = (**(code **)(*param_5 + 0x24))(param_5);
            if (uVar4 != 0xffffffff) goto LAB_0024454e;
            iVar9 = 1;
            param_5 = (int *)0x0;
          }
          if (iVar9 == iVar7) goto LAB_0024447c;
        }
      }
      bVar2 = istreambuf_iterator<char,std::char_traits<char>>::_M_get
                        ((istreambuf_iterator<char,std::char_traits<char>> *)&local_40);
      __c = (uint)bVar2;
    } while( true );
  }
  uVar12 = 0;
  bVar1 = false;
  cVar8 = '\0';
  goto LAB_00244218;
LAB_00244668:
  cVar8 = *(char *)(iVar3 + 0x10);
  uVar4 = 0;
joined_r0x00244336:
  if (local_50 == 0x10) {
    local_60 = 0x16;
  }
  else {
LAB_00244164:
    local_60 = local_50;
  }
  local_2c[0] = 0x375b94;
  uVar5 = uVar4;
  if (cVar8 != '\0') {
LAB_002445b8:
    local_2c[0] = 0x375b94;
    std::string::reserve((string *)local_2c,0x20);
    uVar5 = uVar4;
  }
  if (bVar13) {
    local_58 = -0x80000000;
  }
  else {
    local_58 = 0x7fffffff;
  }
  local_5c = __aeabi_uidiv(local_58,local_50);
  if (*(char *)(iVar3 + 100) != '\0') goto LAB_002443dc;
  if (uVar5 == 0) {
    uVar12 = 0;
    bVar1 = false;
    while( true ) {
      if (local_60 < 0xb) {
        if ((__c < 0x30) || (local_60 + 0x30 <= __c)) goto LAB_00244578;
        uVar4 = __c - 0x30;
      }
      else {
        uVar4 = __c - 0x30;
        if (9 < (uVar4 & 0xff)) {
          if (__c - 0x61 < 6) {
            uVar4 = __c - 0x57;
          }
          else {
            if (5 < __c - 0x41) goto LAB_00244578;
            uVar4 = __c - 0x37;
          }
        }
      }
      if (local_5c < uVar12) {
        bVar1 = true;
      }
      else {
        iVar11 = iVar11 + 1;
        if (local_58 - uVar4 < uVar12 * local_50) {
          bVar1 = true;
        }
        uVar12 = uVar12 * local_50 + uVar4;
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
      uVar5 = istreambuf_iterator<char,std::char_traits<char>>::equal
                        ((istreambuf_iterator<char,std::char_traits<char>> *)&local_40,
                         (istreambuf_iterator *)&param_5);
      cVar8 = '\0';
      if (uVar5 != 0) break;
      bVar2 = istreambuf_iterator<char,std::char_traits<char>>::_M_get
                        ((istreambuf_iterator<char,std::char_traits<char>> *)&local_40);
      __c = (uint)bVar2;
    }
  }
  else {
    uVar12 = 0;
    bVar1 = false;
    cVar8 = '\0';
  }
  goto LAB_00244218;
LAB_00244578:
  uVar5 = 0;
  cVar8 = '\0';
  goto LAB_00244218;
LAB_0024447c:
  uVar5 = 1;
  cVar8 = '\0';
LAB_00244218:
  if (*(int *)(local_2c[0] + -0xc) == 0) {
    bVar10 = (bool)(bVar10 ^ 1);
    if (iVar11 != 0) {
      bVar10 = false;
    }
    if (!bVar10) goto LAB_0024423a;
  }
  else {
    std::string::push_back((string *)local_2c,(char)iVar11);
    iVar3 = __verify_grouping(*(char **)(iVar3 + 8),*(uint *)(iVar3 + 0xc),(string *)local_2c);
    if (iVar3 == 0) {
      *param_8 = 4;
    }
    bVar10 = (bool)(bVar10 ^ 1);
    if (iVar11 != 0) {
      bVar10 = false;
    }
    if ((!bVar10) || (*(int *)(local_2c[0] + -0xc) != 0)) {
LAB_0024423a:
      if (cVar8 == '\0') {
        if (bVar1) {
          if (bVar13) {
            *param_9 = 0x80000000;
          }
          else {
            *param_9 = 0x7fffffff;
          }
          *param_8 = 4;
        }
        else {
          if (bVar13) {
            uVar12 = -uVar12;
          }
          *param_9 = uVar12;
        }
        goto LAB_00244260;
      }
    }
  }
  *param_9 = 0;
  *param_8 = 4;
LAB_00244260:
  if (uVar5 != 0) {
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
