// 功能：实现 _M_extract_int<unsigned_long>：查询、读取或获取所需数据；调用 std::char_traits<char> > >::_M_extract_int<unsigned long>、std::istreambuf_iterator<char,std::char_traits<char>>>:: _M_extract_int<unsigned_long>、operator、equal、_M_get，操作全局量 LAB_00245794、LAB_002457a4，根据条件分支处理，…
// 名称：_M_extract_int<unsigned_long>
// 地址：0x245754
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::istreambuf_iterator<char, std::char_traits<char> > std::num_get<char,
   std::istreambuf_iterator<char, std::char_traits<char> > >::_M_extract_int<unsigned
   long>(std::istreambuf_iterator<char, std::char_traits<char> >, std::istreambuf_iterator<char,
   std::char_traits<char> >, std::ios_base&, std::_Ios_Iostate&, unsigned long&) const */

undefined4 *
std::num_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::
_M_extract_int<unsigned_long>
          (undefined4 *param_1,undefined4 param_2,int *param_3,uint param_4,int *param_5,
          uint param_6,int param_7,uint *param_8,uint *param_9)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  istreambuf_iterator<char,std::char_traits<char>> *this;
  uint uVar4;
  void *pvVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  bool bVar16;
  uint local_64;
  uint local_60;
  uint local_58;
  int *local_40;
  uint local_3c;
  __use_cache<std::__numpunct_cache<char>> a_Stack_34 [4];
  undefined1 auStack_30 [4];
  int local_2c [2];

  iVar13 = param_7;
  local_40 = param_3;
  local_3c = param_4;
  iVar2 = __use_cache<std::__numpunct_cache<char>>::operator()
                    (a_Stack_34,(locale *)(param_7 + 0x6c));
  uVar14 = *(uint *)(iVar13 + 0xc) & 0x4a;
  if (uVar14 == 0x40) {
    uVar12 = 8;
LAB_00245794:
    uVar3 = istreambuf_iterator<char,std::char_traits<char>>::equal
                      ((istreambuf_iterator<char,std::char_traits<char>> *)&local_40,
                       (istreambuf_iterator *)&param_5);
    if (uVar3 == 0) {
LAB_002457a4:
      bVar1 = istreambuf_iterator<char,std::char_traits<char>>::_M_get
                        ((istreambuf_iterator<char,std::char_traits<char>> *)&local_40);
      uVar9 = (uint)bVar1;
      bVar16 = *(byte *)(iVar2 + 0x4a) == uVar9;
      if (bVar16) {
        cVar6 = *(char *)(iVar2 + 0x10);
LAB_002457cc:
        if (((cVar6 == '\0') || (*(byte *)(iVar2 + 0x25) != uVar9)) &&
           (*(byte *)(iVar2 + 0x24) != uVar9)) {
          this = (istreambuf_iterator<char,std::char_traits<char>> *)
                 istreambuf_iterator<char,std::char_traits<char>>::operator++
                           ((istreambuf_iterator<char,std::char_traits<char>> *)&local_40);
          uVar3 = istreambuf_iterator<char,std::char_traits<char>>::equal
                            (this,(istreambuf_iterator *)&param_5);
          if (uVar3 == 0) {
            iVar13 = 0;
            bVar1 = istreambuf_iterator<char,std::char_traits<char>>::_M_get
                              ((istreambuf_iterator<char,std::char_traits<char>> *)&local_40);
            bVar11 = false;
            cVar6 = *(char *)(iVar2 + 0x10);
            uVar9 = (uint)bVar1;
            goto LAB_002458f8;
          }
          cVar6 = *(char *)(iVar2 + 0x10);
          iVar13 = 0;
          bVar11 = false;
          goto joined_r0x0024598e;
        }
      }
      else {
        cVar6 = *(char *)(iVar2 + 0x10);
        if (*(byte *)(iVar2 + 0x4b) == uVar9) goto LAB_002457cc;
      }
      iVar13 = 0;
      bVar11 = false;
LAB_002458f8:
      do {
        if (((cVar6 != '\0') && (*(byte *)(iVar2 + 0x25) == uVar9)) ||
           (*(byte *)(iVar2 + 0x24) == uVar9)) {
LAB_00245af0:
          uVar3 = 0;
          goto joined_r0x0024598e;
        }
        if (*(byte *)(iVar2 + 0x4e) == uVar9) {
          bVar11 = (bool)(bVar11 ^ 1);
          if (uVar12 == 10) {
            bVar11 = true;
          }
          if (!bVar11) goto LAB_0024591e;
          if (uVar14 == 0 || uVar12 == 8) {
            bVar11 = true;
            iVar13 = 0;
            uVar12 = 8;
          }
          else {
            iVar13 = iVar13 + 1;
          }
        }
        else {
          if (!bVar11) goto LAB_00245af0;
LAB_0024591e:
          if ((*(byte *)(iVar2 + 0x4c) != uVar9) && (*(byte *)(iVar2 + 0x4d) != uVar9)) {
            uVar3 = 0;
            bVar11 = true;
            goto joined_r0x0024598e;
          }
          if (uVar14 != 0 && uVar12 != 0x10) {
            uVar3 = 0;
            bVar11 = true;
            goto LAB_002457fe;
          }
          iVar13 = 0;
          uVar12 = 0x10;
          bVar11 = false;
        }
        if (local_40 == (int *)0x0) {
LAB_00245ada:
          if (param_5 != (int *)0x0) {
            if (param_6 == 0xffffffff) {
              iVar15 = 1;
              goto LAB_00245a36;
            }
            goto LAB_00245a4a;
          }
LAB_00245986:
          cVar6 = *(char *)(iVar2 + 0x10);
          uVar3 = 1;
          goto joined_r0x0024598e;
        }
        if ((uint)local_40[2] < (uint)local_40[3]) {
          local_40[2] = local_40[2] + 1;
        }
        else {
          (**(code **)(*local_40 + 0x28))();
          local_3c = 0xffffffff;
          if (local_40 == (int *)0x0) goto LAB_00245ada;
        }
        local_3c = 0xffffffff;
        if ((byte *)local_40[2] < (byte *)local_40[3]) {
          uVar3 = (uint)*(byte *)local_40[2];
        }
        else {
          uVar3 = (**(code **)(*local_40 + 0x24))();
          if (uVar3 == 0xffffffff) {
            local_40 = (int *)0x0;
            goto LAB_00245ada;
          }
        }
        local_3c = uVar3;
        if (param_5 != (int *)0x0) {
          if (param_6 != 0xffffffff) goto LAB_00245986;
          iVar15 = 0;
LAB_00245a36:
          if ((byte *)param_5[2] < (byte *)param_5[3]) {
            uVar3 = (uint)*(byte *)param_5[2];
LAB_00245a42:
            iVar7 = 0;
            param_6 = uVar3;
          }
          else {
            uVar3 = (**(code **)(*param_5 + 0x24))(param_5);
            if (uVar3 != 0xffffffff) goto LAB_00245a42;
            iVar7 = 1;
            param_5 = (int *)0x0;
          }
          if (iVar7 == iVar15) goto LAB_00245986;
        }
LAB_00245a4a:
        bVar1 = istreambuf_iterator<char,std::char_traits<char>>::_M_get
                          ((istreambuf_iterator<char,std::char_traits<char>> *)&local_40);
        uVar9 = (uint)bVar1;
        if (!bVar11) goto LAB_00245ca0;
        cVar6 = *(char *)(iVar2 + 0x10);
      } while( true );
    }
    uVar9 = 0;
    cVar6 = *(char *)(iVar2 + 0x10);
    iVar13 = 0;
    bVar11 = false;
    bVar16 = false;
    goto LAB_002457fe;
  }
  if (uVar14 != 8) {
    uVar12 = 10;
    goto LAB_00245794;
  }
  uVar3 = istreambuf_iterator<char,std::char_traits<char>>::equal
                    ((istreambuf_iterator<char,std::char_traits<char>> *)&local_40,
                     (istreambuf_iterator *)&param_5);
  if (uVar3 == 0) {
    uVar12 = 0x10;
    goto LAB_002457a4;
  }
  uVar9 = 0;
  cVar6 = *(char *)(iVar2 + 0x10);
  iVar13 = 0;
  bVar11 = false;
  bVar16 = false;
  uVar12 = 0x10;
  local_60 = 0x16;
  goto LAB_00245800;
LAB_00245ca0:
  cVar6 = *(char *)(iVar2 + 0x10);
  uVar3 = 0;
joined_r0x0024598e:
  if (uVar12 == 0x10) {
    local_60 = 0x16;
  }
  else {
LAB_002457fe:
    local_60 = uVar12;
  }
LAB_00245800:
  local_2c[0] = 0x375b94;
  if (cVar6 != '\0') {
    std::string::reserve((string *)local_2c,0x20);
  }
  uVar4 = __aeabi_uidiv(0xffffffff,uVar12);
  local_58 = (uint)*(byte *)(iVar2 + 100);
  uVar14 = uVar3;
  local_64 = uVar3;
  if (local_58 == 0) {
    if (uVar3 == 0) {
      while( true ) {
        if (local_60 < 0xb) {
          if ((uVar9 < 0x30) || (local_60 + 0x30 <= uVar9)) goto LAB_00245c32;
          uVar10 = uVar9 - 0x30;
        }
        else {
          uVar10 = uVar9 - 0x30;
          if (9 < (uVar10 & 0xff)) {
            if (uVar9 - 0x61 < 6) {
              uVar10 = uVar9 - 0x57;
            }
            else {
              if (5 < uVar9 - 0x41) goto LAB_00245c32;
              uVar10 = uVar9 - 0x37;
            }
          }
        }
        if (uVar4 < uVar14) {
          local_64 = 1;
        }
        else {
          bVar1 = (byte)local_64;
          iVar13 = iVar13 + 1;
          if (~uVar10 < uVar14 * uVar12) {
            bVar1 = bVar1 | 1;
          }
          uVar14 = uVar14 * uVar12 + uVar10;
          local_64 = (uint)bVar1;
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
        local_58 = istreambuf_iterator<char,std::char_traits<char>>::equal
                             ((istreambuf_iterator<char,std::char_traits<char>> *)&local_40,
                              (istreambuf_iterator *)&param_5);
        uVar10 = uVar3;
        if (local_58 != 0) break;
        bVar1 = istreambuf_iterator<char,std::char_traits<char>>::_M_get
                          ((istreambuf_iterator<char,std::char_traits<char>> *)&local_40);
        uVar9 = (uint)bVar1;
      }
    }
    else {
      uVar14 = 0;
      uVar10 = 0;
      local_64 = local_58;
      local_58 = uVar3;
    }
  }
  else if (uVar3 == 0) {
    uVar10 = (uint)*(byte *)(iVar2 + 0x10);
    if ((uVar10 != 0) && (*(byte *)(iVar2 + 0x25) == uVar9)) goto LAB_00245bbc;
LAB_00245b1a:
    if (*(byte *)(iVar2 + 0x24) != uVar9) {
      pvVar5 = memchr((void *)(iVar2 + 0x4e),uVar9,local_60);
      if (pvVar5 != (void *)0x0) {
        uVar9 = (int)pvVar5 - (iVar2 + 0x4e);
        if (0xf < (int)uVar9) {
          uVar9 = uVar9 - 6;
        }
        if (uVar4 < uVar14) {
          local_64 = local_58;
        }
        else {
          bVar1 = (byte)local_64;
          iVar13 = iVar13 + 1;
          if (~uVar9 < uVar14 * uVar12) {
            bVar1 = bVar1 | 1;
          }
          uVar14 = uVar14 * uVar12 + uVar9;
          local_64 = (uint)bVar1;
        }
        do {
          if (local_40 == (int *)0x0) {
LAB_00245c20:
            uVar10 = uVar3;
            if (param_5 == (int *)0x0) goto LAB_002458a8;
            if (param_6 == 0xffffffff) {
              uVar9 = local_58;
              goto LAB_00245b92;
            }
          }
          else {
            if ((uint)local_40[2] < (uint)local_40[3]) {
              local_40[2] = local_40[2] + 1;
            }
            else {
              (**(code **)(*local_40 + 0x28))();
              local_3c = 0xffffffff;
              if (local_40 == (int *)0x0) goto LAB_00245c20;
            }
            local_3c = 0xffffffff;
            if ((byte *)local_40[2] < (byte *)local_40[3]) {
              uVar9 = (uint)*(byte *)local_40[2];
            }
            else {
              uVar9 = (**(code **)(*local_40 + 0x24))();
              if (uVar9 == 0xffffffff) {
                local_40 = (int *)0x0;
                goto LAB_00245c20;
              }
            }
            local_3c = uVar9;
            if (param_5 != (int *)0x0) {
              uVar10 = uVar3;
              if (param_6 != 0xffffffff) goto LAB_002458a8;
              uVar9 = 0;
LAB_00245b92:
              if ((byte *)param_5[2] < (byte *)param_5[3]) {
                uVar10 = (uint)*(byte *)param_5[2];
LAB_00245b9c:
                uVar8 = 0;
                param_6 = uVar10;
              }
              else {
                uVar10 = (**(code **)(*param_5 + 0x24))(param_5);
                if (uVar10 != 0xffffffff) goto LAB_00245b9c;
                param_5 = (int *)0x0;
                uVar8 = local_58;
              }
              uVar10 = uVar3;
              if (uVar8 == uVar9) goto LAB_002458a8;
            }
          }
          bVar1 = istreambuf_iterator<char,std::char_traits<char>>::_M_get
                            ((istreambuf_iterator<char,std::char_traits<char>> *)&local_40);
          uVar10 = (uint)*(byte *)(iVar2 + 0x10);
          uVar9 = (uint)bVar1;
          if ((uVar10 == 0) || (*(byte *)(iVar2 + 0x25) != uVar9)) goto LAB_00245b1a;
LAB_00245bbc:
          if (iVar13 == 0) {
            iVar13 = 0;
            local_58 = 0;
            goto LAB_002458a8;
          }
          std::string::push_back((string *)local_2c,(char)iVar13);
          iVar13 = 0;
        } while( true );
      }
      uVar10 = uVar3;
      local_58 = 0;
      goto LAB_002458a8;
    }
LAB_00245c32:
    local_58 = 0;
    uVar10 = uVar3;
  }
  else {
    uVar14 = 0;
    local_64 = 0;
    uVar10 = 0;
    local_58 = uVar3;
  }
LAB_002458a8:
  if (*(int *)(local_2c[0] + -0xc) == 0) {
    bVar11 = (bool)(bVar11 ^ 1);
    if (iVar13 != 0) {
      bVar11 = false;
    }
    if (bVar11) goto LAB_002459d8;
LAB_002458c8:
    if (uVar10 != 0) goto LAB_002459d8;
    if (local_64 == 0) {
      if (bVar16) {
        uVar14 = -uVar14;
      }
      *param_9 = uVar14;
      goto LAB_002459e4;
    }
    uVar14 = 0xffffffff;
  }
  else {
    std::string::push_back((string *)local_2c,(char)iVar13);
    iVar2 = __verify_grouping(*(char **)(iVar2 + 8),*(uint *)(iVar2 + 0xc),(string *)local_2c);
    if (iVar2 == 0) {
      *param_8 = 4;
    }
    bVar11 = (bool)(bVar11 ^ 1);
    if (iVar13 != 0) {
      bVar11 = false;
    }
    if ((!bVar11) || (*(int *)(local_2c[0] + -0xc) != 0)) goto LAB_002458c8;
LAB_002459d8:
    uVar14 = 0;
  }
  *param_9 = uVar14;
  *param_8 = 4;
LAB_002459e4:
  if (local_58 != 0) {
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
