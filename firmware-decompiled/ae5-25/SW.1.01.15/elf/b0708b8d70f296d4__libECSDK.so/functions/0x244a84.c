// 功能：实现 _M_extract_int<unsigned_short>：查询、读取或获取所需数据；调用 std::char_traits<char> > >::_M_extract_int<unsigned short>、std::char_traits<char>>>:: _M_extract_int<unsigned_short>、operator、equal、_M_get，操作全局量 LAB_00244ac4、LAB_00244ad4，根据条件分支处理，包含循环遍历。
// 名称：_M_extract_int<unsigned_short>
// 地址：0x244a84
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::istreambuf_iterator<char, std::char_traits<char> > std::num_get<char,
   std::istreambuf_iterator<char, std::char_traits<char> > >::_M_extract_int<unsigned
   short>(std::istreambuf_iterator<char, std::char_traits<char> >, std::istreambuf_iterator<char,
   std::char_traits<char> >, std::ios_base&, std::_Ios_Iostate&, unsigned short&) const */

undefined4 *
std::num_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::
_M_extract_int<unsigned_short>
          (undefined4 *param_1,undefined4 param_2,int *param_3,uint param_4,int *param_5,
          uint param_6,int param_7,uint *param_8,short *param_9)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  istreambuf_iterator<char,std::char_traits<char>> *this;
  void *pvVar5;
  int iVar6;
  char cVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;
  uint uVar13;
  short sVar14;
  uint uVar15;
  int iVar16;
  bool bVar17;
  uint local_64;
  uint local_60;
  uint local_58;
  int *local_40;
  uint local_3c;
  __use_cache<std::__numpunct_cache<char>> a_Stack_34 [4];
  undefined1 auStack_30 [4];
  int local_2c [2];

  iVar16 = param_7;
  local_40 = param_3;
  local_3c = param_4;
  iVar3 = __use_cache<std::__numpunct_cache<char>>::operator()
                    (a_Stack_34,(locale *)(param_7 + 0x6c));
  uVar15 = *(uint *)(iVar16 + 0xc) & 0x4a;
  if (uVar15 == 0x40) {
    uVar13 = 8;
LAB_00244ac4:
    uVar4 = istreambuf_iterator<char,std::char_traits<char>>::equal
                      ((istreambuf_iterator<char,std::char_traits<char>> *)&local_40,
                       (istreambuf_iterator *)&param_5);
    if (uVar4 == 0) {
LAB_00244ad4:
      bVar1 = istreambuf_iterator<char,std::char_traits<char>>::_M_get
                        ((istreambuf_iterator<char,std::char_traits<char>> *)&local_40);
      uVar10 = (uint)bVar1;
      bVar17 = *(byte *)(iVar3 + 0x4a) == uVar10;
      if (bVar17) {
        cVar7 = *(char *)(iVar3 + 0x10);
LAB_00244afc:
        if (((cVar7 == '\0') || (*(byte *)(iVar3 + 0x25) != uVar10)) &&
           (*(byte *)(iVar3 + 0x24) != uVar10)) {
          this = (istreambuf_iterator<char,std::char_traits<char>> *)
                 istreambuf_iterator<char,std::char_traits<char>>::operator++
                           ((istreambuf_iterator<char,std::char_traits<char>> *)&local_40);
          uVar4 = istreambuf_iterator<char,std::char_traits<char>>::equal
                            (this,(istreambuf_iterator *)&param_5);
          if (uVar4 == 0) {
            iVar16 = 0;
            bVar1 = istreambuf_iterator<char,std::char_traits<char>>::_M_get
                              ((istreambuf_iterator<char,std::char_traits<char>> *)&local_40);
            bVar12 = false;
            cVar7 = *(char *)(iVar3 + 0x10);
            uVar10 = (uint)bVar1;
            goto LAB_00244c3a;
          }
          cVar7 = *(char *)(iVar3 + 0x10);
          iVar16 = 0;
          bVar12 = false;
          goto joined_r0x00244cd0;
        }
      }
      else {
        cVar7 = *(char *)(iVar3 + 0x10);
        if (*(byte *)(iVar3 + 0x4b) == uVar10) goto LAB_00244afc;
      }
      iVar16 = 0;
      bVar12 = false;
LAB_00244c3a:
      do {
        if (((cVar7 != '\0') && (*(byte *)(iVar3 + 0x25) == uVar10)) ||
           (*(byte *)(iVar3 + 0x24) == uVar10)) {
LAB_00244e32:
          uVar4 = 0;
          goto joined_r0x00244cd0;
        }
        if (*(byte *)(iVar3 + 0x4e) == uVar10) {
          bVar12 = (bool)(bVar12 ^ 1);
          if (uVar13 == 10) {
            bVar12 = true;
          }
          if (!bVar12) goto LAB_00244c60;
          if (uVar15 == 0 || uVar13 == 8) {
            bVar12 = true;
            iVar16 = 0;
            uVar13 = 8;
          }
          else {
            iVar16 = iVar16 + 1;
          }
        }
        else {
          if (!bVar12) goto LAB_00244e32;
LAB_00244c60:
          if ((*(byte *)(iVar3 + 0x4c) != uVar10) && (*(byte *)(iVar3 + 0x4d) != uVar10)) {
            uVar4 = 0;
            bVar12 = true;
            goto joined_r0x00244cd0;
          }
          if (uVar15 != 0 && uVar13 != 0x10) {
            uVar4 = 0;
            bVar12 = true;
            goto LAB_00244b2e;
          }
          iVar16 = 0;
          uVar13 = 0x10;
          bVar12 = false;
        }
        if (local_40 == (int *)0x0) {
LAB_00244e1c:
          if (param_5 != (int *)0x0) {
            if (param_6 == 0xffffffff) {
              iVar6 = 1;
              goto LAB_00244d78;
            }
            goto LAB_00244d8c;
          }
LAB_00244cc8:
          cVar7 = *(char *)(iVar3 + 0x10);
          uVar4 = 1;
          goto joined_r0x00244cd0;
        }
        if ((uint)local_40[2] < (uint)local_40[3]) {
          local_40[2] = local_40[2] + 1;
        }
        else {
          (**(code **)(*local_40 + 0x28))();
          local_3c = 0xffffffff;
          if (local_40 == (int *)0x0) goto LAB_00244e1c;
        }
        local_3c = 0xffffffff;
        if ((byte *)local_40[2] < (byte *)local_40[3]) {
          uVar4 = (uint)*(byte *)local_40[2];
        }
        else {
          uVar4 = (**(code **)(*local_40 + 0x24))();
          if (uVar4 == 0xffffffff) {
            local_40 = (int *)0x0;
            goto LAB_00244e1c;
          }
        }
        local_3c = uVar4;
        if (param_5 != (int *)0x0) {
          if (param_6 != 0xffffffff) goto LAB_00244cc8;
          iVar6 = 0;
LAB_00244d78:
          if ((byte *)param_5[2] < (byte *)param_5[3]) {
            uVar4 = (uint)*(byte *)param_5[2];
LAB_00244d84:
            iVar8 = 0;
            param_6 = uVar4;
          }
          else {
            uVar4 = (**(code **)(*param_5 + 0x24))(param_5);
            if (uVar4 != 0xffffffff) goto LAB_00244d84;
            iVar8 = 1;
            param_5 = (int *)0x0;
          }
          if (iVar8 == iVar6) goto LAB_00244cc8;
        }
LAB_00244d8c:
        bVar1 = istreambuf_iterator<char,std::char_traits<char>>::_M_get
                          ((istreambuf_iterator<char,std::char_traits<char>> *)&local_40);
        uVar10 = (uint)bVar1;
        if (!bVar12) goto LAB_00244fee;
        cVar7 = *(char *)(iVar3 + 0x10);
      } while( true );
    }
    uVar10 = 0;
    cVar7 = *(char *)(iVar3 + 0x10);
    iVar16 = 0;
    bVar12 = false;
    bVar17 = false;
    goto LAB_00244b2e;
  }
  if (uVar15 != 8) {
    uVar13 = 10;
    goto LAB_00244ac4;
  }
  uVar4 = istreambuf_iterator<char,std::char_traits<char>>::equal
                    ((istreambuf_iterator<char,std::char_traits<char>> *)&local_40,
                     (istreambuf_iterator *)&param_5);
  if (uVar4 == 0) {
    uVar13 = 0x10;
    goto LAB_00244ad4;
  }
  uVar10 = 0;
  cVar7 = *(char *)(iVar3 + 0x10);
  iVar16 = 0;
  bVar12 = false;
  bVar17 = false;
  uVar13 = 0x10;
  local_60 = 0x16;
  goto LAB_00244b30;
LAB_00244fee:
  cVar7 = *(char *)(iVar3 + 0x10);
  uVar4 = 0;
joined_r0x00244cd0:
  if (uVar13 == 0x10) {
    local_60 = 0x16;
  }
  else {
LAB_00244b2e:
    local_60 = uVar13;
  }
LAB_00244b30:
  local_2c[0] = 0x375b94;
  if (cVar7 != '\0') {
    std::string::reserve((string *)local_2c,0x20);
  }
  uVar2 = __aeabi_idiv(0xffff,uVar13);
  local_58 = (uint)*(byte *)(iVar3 + 100);
  uVar15 = uVar4;
  local_64 = uVar4;
  if (local_58 == 0) {
    if (uVar4 == 0) {
      while( true ) {
        if (local_60 < 0xb) {
          if ((uVar10 < 0x30) || (local_60 + 0x30 <= uVar10)) goto LAB_00244f80;
          uVar11 = uVar10 - 0x30;
        }
        else {
          uVar11 = uVar10 - 0x30;
          if (9 < (uVar11 & 0xff)) {
            if (uVar10 - 0x61 < 6) {
              uVar11 = uVar10 - 0x57;
            }
            else {
              if (5 < uVar10 - 0x41) goto LAB_00244f80;
              uVar11 = uVar10 - 0x37;
            }
          }
        }
        if (uVar2 < uVar15) {
          local_64 = 1;
        }
        else {
          bVar1 = (byte)local_64;
          iVar16 = iVar16 + 1;
          uVar15 = (int)(short)uVar13 * (int)(short)uVar15 & 0xffff;
          if ((int)(0xffff - uVar11) < (int)uVar15) {
            bVar1 = bVar1 | 1;
          }
          uVar15 = uVar15 + uVar11 & 0xffff;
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
        uVar11 = uVar4;
        if (local_58 != 0) break;
        bVar1 = istreambuf_iterator<char,std::char_traits<char>>::_M_get
                          ((istreambuf_iterator<char,std::char_traits<char>> *)&local_40);
        uVar10 = (uint)bVar1;
      }
    }
    else {
      uVar15 = 0;
      uVar11 = 0;
      local_64 = local_58;
      local_58 = uVar4;
    }
  }
  else if (uVar4 == 0) {
    uVar11 = (uint)*(byte *)(iVar3 + 0x10);
    if ((uVar11 != 0) && (*(byte *)(iVar3 + 0x25) == uVar10)) goto LAB_00244f0a;
LAB_00244e5c:
    if (*(byte *)(iVar3 + 0x24) != uVar10) {
      pvVar5 = memchr((void *)(iVar3 + 0x4e),uVar10,local_60);
      if (pvVar5 != (void *)0x0) {
        iVar6 = (int)pvVar5 - (iVar3 + 0x4e);
        if (0xf < iVar6) {
          iVar6 = iVar6 + -6;
        }
        if (uVar2 < uVar15) {
          local_64 = local_58;
        }
        else {
          bVar1 = (byte)local_64;
          iVar16 = iVar16 + 1;
          uVar15 = (int)(short)uVar13 * (int)(short)uVar15 & 0xffff;
          if (0xffff - iVar6 < (int)uVar15) {
            bVar1 = bVar1 | 1;
          }
          uVar15 = uVar15 + iVar6 & 0xffff;
          local_64 = (uint)bVar1;
        }
        do {
          if (local_40 == (int *)0x0) {
LAB_00244f6e:
            uVar11 = uVar4;
            if (param_5 == (int *)0x0) goto LAB_00244be6;
            if (param_6 == 0xffffffff) {
              uVar10 = local_58;
              goto LAB_00244ee0;
            }
          }
          else {
            if ((uint)local_40[2] < (uint)local_40[3]) {
              local_40[2] = local_40[2] + 1;
            }
            else {
              (**(code **)(*local_40 + 0x28))();
              local_3c = 0xffffffff;
              if (local_40 == (int *)0x0) goto LAB_00244f6e;
            }
            local_3c = 0xffffffff;
            if ((byte *)local_40[2] < (byte *)local_40[3]) {
              uVar10 = (uint)*(byte *)local_40[2];
            }
            else {
              uVar10 = (**(code **)(*local_40 + 0x24))();
              if (uVar10 == 0xffffffff) {
                local_40 = (int *)0x0;
                goto LAB_00244f6e;
              }
            }
            local_3c = uVar10;
            if (param_5 != (int *)0x0) {
              uVar11 = uVar4;
              if (param_6 != 0xffffffff) goto LAB_00244be6;
              uVar10 = 0;
LAB_00244ee0:
              if ((byte *)param_5[2] < (byte *)param_5[3]) {
                uVar11 = (uint)*(byte *)param_5[2];
LAB_00244eea:
                uVar9 = 0;
                param_6 = uVar11;
              }
              else {
                uVar11 = (**(code **)(*param_5 + 0x24))(param_5);
                if (uVar11 != 0xffffffff) goto LAB_00244eea;
                param_5 = (int *)0x0;
                uVar9 = local_58;
              }
              uVar11 = uVar4;
              if (uVar9 == uVar10) goto LAB_00244be6;
            }
          }
          bVar1 = istreambuf_iterator<char,std::char_traits<char>>::_M_get
                            ((istreambuf_iterator<char,std::char_traits<char>> *)&local_40);
          uVar11 = (uint)*(byte *)(iVar3 + 0x10);
          uVar10 = (uint)bVar1;
          if ((uVar11 == 0) || (*(byte *)(iVar3 + 0x25) != uVar10)) goto LAB_00244e5c;
LAB_00244f0a:
          if (iVar16 == 0) {
            iVar16 = 0;
            local_58 = 0;
            goto LAB_00244be6;
          }
          std::string::push_back((string *)local_2c,(char)iVar16);
          iVar16 = 0;
        } while( true );
      }
      uVar11 = uVar4;
      local_58 = 0;
      goto LAB_00244be6;
    }
LAB_00244f80:
    local_58 = 0;
    uVar11 = uVar4;
  }
  else {
    uVar15 = 0;
    local_64 = 0;
    uVar11 = 0;
    local_58 = uVar4;
  }
LAB_00244be6:
  sVar14 = (short)uVar15;
  if (*(int *)(local_2c[0] + -0xc) == 0) {
    bVar12 = (bool)(bVar12 ^ 1);
    if (iVar16 != 0) {
      bVar12 = false;
    }
    if (bVar12) goto LAB_00244d1a;
LAB_00244c06:
    if (uVar11 != 0) goto LAB_00244d1a;
    if (local_64 == 0) {
      if (bVar17) {
        sVar14 = -sVar14;
      }
      *param_9 = sVar14;
      goto LAB_00244d26;
    }
    sVar14 = -1;
  }
  else {
    std::string::push_back((string *)local_2c,(char)iVar16);
    iVar3 = __verify_grouping(*(char **)(iVar3 + 8),*(uint *)(iVar3 + 0xc),(string *)local_2c);
    if (iVar3 == 0) {
      *param_8 = 4;
    }
    bVar12 = (bool)(bVar12 ^ 1);
    if (iVar16 != 0) {
      bVar12 = false;
    }
    if ((!bVar12) || (*(int *)(local_2c[0] + -0xc) != 0)) goto LAB_00244c06;
LAB_00244d1a:
    sVar14 = 0;
  }
  *param_9 = sVar14;
  *param_8 = 4;
LAB_00244d26:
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
